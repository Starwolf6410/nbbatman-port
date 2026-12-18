/*
 * The coroutines' switch (runtime/include/coroutine.h): nbb_switch(&save, load) pushes the registers the calling
 * convention keeps on the current stack, saves its pointer in *save, takes the stack at load and pops them there.
 * A new coroutine's stack starts as if it had switched away at the trampoline, which calls its entry.
 */
#include "coroutine.h"

#include <stdint.h>
#include <stdlib.h>
#include <string.h>

#ifdef __APPLE__
#define NBB_SYMBOL(name) "_" #name
#else
#define NBB_SYMBOL(name) #name
#endif

#if defined(__x86_64__)

/* System V: rbx, rbp, r12-r15, and the SSE and x87 control words */
__asm__(
	".text\n"
	".globl " NBB_SYMBOL(nbb_switch) "\n"
	NBB_SYMBOL(nbb_switch) ":\n"
	"	pushq %rbp\n"
	"	pushq %rbx\n"
	"	pushq %r12\n"
	"	pushq %r13\n"
	"	pushq %r14\n"
	"	pushq %r15\n"
	"	subq $8, %rsp\n"
	"	stmxcsr (%rsp)\n"
	"	fnstcw 4(%rsp)\n"
	"	movq %rsp, (%rdi)\n"
	"	movq %rsi, %rsp\n"
	"	ldmxcsr (%rsp)\n"
	"	fldcw 4(%rsp)\n"
	"	addq $8, %rsp\n"
	"	popq %r15\n"
	"	popq %r14\n"
	"	popq %r13\n"
	"	popq %r12\n"
	"	popq %rbx\n"
	"	popq %rbp\n"
	"	ret\n"
	".globl " NBB_SYMBOL(nbb_trampoline) "\n"
	NBB_SYMBOL(nbb_trampoline) ":\n"
	"	callq *%r12\n"
	"	ud2\n");

enum { FRAME_WORDS = 8 };     /* the control words, r15, r14, r13, r12, rbx, rbp, the return address */

#elif defined(__aarch64__)

/* AAPCS64: x19-x28, the frame pointer and the link register, d8-d15 (x18 is the platform's: untouched) */
__asm__(
	".text\n"
	".p2align 2\n"
	".globl " NBB_SYMBOL(nbb_switch) "\n"
	NBB_SYMBOL(nbb_switch) ":\n"
	"	sub sp, sp, #160\n"
	"	stp x19, x20, [sp, #0]\n"
	"	stp x21, x22, [sp, #16]\n"
	"	stp x23, x24, [sp, #32]\n"
	"	stp x25, x26, [sp, #48]\n"
	"	stp x27, x28, [sp, #64]\n"
	"	stp x29, x30, [sp, #80]\n"
	"	stp d8, d9, [sp, #96]\n"
	"	stp d10, d11, [sp, #112]\n"
	"	stp d12, d13, [sp, #128]\n"
	"	stp d14, d15, [sp, #144]\n"
	"	mov x2, sp\n"
	"	str x2, [x0]\n"
	"	mov sp, x1\n"
	"	ldp x19, x20, [sp, #0]\n"
	"	ldp x21, x22, [sp, #16]\n"
	"	ldp x23, x24, [sp, #32]\n"
	"	ldp x25, x26, [sp, #48]\n"
	"	ldp x27, x28, [sp, #64]\n"
	"	ldp x29, x30, [sp, #80]\n"
	"	ldp d8, d9, [sp, #96]\n"
	"	ldp d10, d11, [sp, #112]\n"
	"	ldp d12, d13, [sp, #128]\n"
	"	ldp d14, d15, [sp, #144]\n"
	"	add sp, sp, #160\n"
	"	ret\n"
	".p2align 2\n"
	".globl " NBB_SYMBOL(nbb_trampoline) "\n"
	NBB_SYMBOL(nbb_trampoline) ":\n"
	"	blr x19\n"
	"	brk #0\n");

enum { FRAME_WORDS = 20 };

#endif

#ifndef NBB_COROUTINE_UCONTEXT

void nbb_switch(void **save, void *load);
void nbb_trampoline(void);

void nbb_coroutine_init(struct nbb_coroutine *co, void *stack, size_t size, void (*entry)(void))
{
	uintptr_t top = ((uintptr_t)stack + size) & ~(uintptr_t)15;
	top -= 16;     /* a slot above the first frame */
	uint64_t *frame = (uint64_t *)(top - FRAME_WORDS * 8);
	memset(frame, 0, FRAME_WORDS * 8);
#if defined(__x86_64__)
	/* after the trampoline's return address is popped the stack is 16-aligned, as at a call */
	frame[0] = 0x1F80 | (uint64_t)0x037F << 32;      /* MXCSR, the x87 control word: their defaults */
	frame[4] = (uint64_t)(uintptr_t)entry;           /* r12 */
	frame[7] = (uint64_t)(uintptr_t)nbb_trampoline;  /* the return address */
#else
	frame[0] = (uint64_t)(uintptr_t)entry;           /* x19 */
	frame[11] = (uint64_t)(uintptr_t)nbb_trampoline; /* x30, the link register */
#endif
	co->sp = frame;
	co->caller_sp = NULL;
}

void nbb_coroutine_resume(struct nbb_coroutine *co) { nbb_switch(&co->caller_sp, co->sp); }

void nbb_coroutine_yield(struct nbb_coroutine *co) { nbb_switch(&co->sp, co->caller_sp); }

#else

void nbb_coroutine_init(struct nbb_coroutine *co, void *stack, size_t size, void (*entry)(void))
{
	getcontext(&co->context);
	co->context.uc_stack.ss_sp = stack;
	co->context.uc_stack.ss_size = size;
	co->context.uc_link = NULL;
	makecontext(&co->context, entry, 0);
}

void nbb_coroutine_resume(struct nbb_coroutine *co) { swapcontext(&co->caller, &co->context); }

void nbb_coroutine_yield(struct nbb_coroutine *co) { swapcontext(&co->context, &co->caller); }

#endif
