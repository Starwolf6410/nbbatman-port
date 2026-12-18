/*
 * Coroutines for the decompiled programs: each runs on a stack of its own and gives the time slice back to the
 * board's scheduler from wherever it is (runtime/src/v33/program.c, runtime/src/v35/program.c).
 *
 * iOS has no ucontext (makecontext and swapcontext): the switch here is a few instructions of assembly for arm64
 * (iOS, Apple silicon Macs, Linux) and x86_64, which save the registers the calling convention keeps and change
 * stacks. Other processors use ucontext where the system has it.
 */
#ifndef NBB_COROUTINE_H
#define NBB_COROUTINE_H

#include <stddef.h>

#if !defined(__aarch64__) && !defined(__x86_64__)
#define NBB_COROUTINE_UCONTEXT 1
#include <ucontext.h>
#endif

#ifdef __cplusplus
extern "C" {
#endif

struct nbb_coroutine {
#ifdef NBB_COROUTINE_UCONTEXT
	ucontext_t context, caller;
#else
	void *sp;          /* the coroutine's stack where it stopped */
	void *caller_sp;   /* the resumer's */
#endif
};

/* a coroutine that starts ENTRY (which never returns) on STACK, the next time it is resumed */
void nbb_coroutine_init(struct nbb_coroutine *co, void *stack, size_t size, void (*entry)(void));
/* runs the coroutine until it yields */
void nbb_coroutine_resume(struct nbb_coroutine *co);
/* from inside: back to the resumer */
void nbb_coroutine_yield(struct nbb_coroutine *co);

#ifdef __cplusplus
}
#endif

#endif
