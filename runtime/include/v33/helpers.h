/*
 * Name:        helpers.h
 * Description: the V33's arithmetic the lift's IR names (flags, shifts, divisions), for the translated program
 *              (v33/cpu.h) and the decompiled one (v33/program.h) alike: MAME's (src/devices/cpu/nec), as plain C
 *
 * license:BSD-3-Clause
 */
#ifndef NBBATMAN_V33_HELPERS_H
#define NBBATMAN_V33_HELPERS_H

#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

static inline uint32_t v33_parity8(uint32_t value)
{
	value &= 0xff;
	value ^= value >> 4;
	value ^= value >> 2;
	value ^= value >> 1;
	return (~value) & 1;
}

static inline uint32_t v33_mask(int bits)
{
	return bits >= 32 ? 0xffffffffu : (1u << bits) - 1;
}

static inline uint32_t v33_carry_add(uint32_t a, uint32_t b, uint32_t carry, int bits)
{
	return (uint32_t)(((uint64_t)a + b + carry) >> bits) & 1;
}

static inline uint32_t v33_overflow_add(uint32_t a, uint32_t b, uint32_t carry, int bits)
{
	const uint32_t result = (uint32_t)((uint64_t)a + b + carry) & v33_mask(bits);
	return (((a ^ result) & (b ^ result)) >> (bits - 1)) & 1;
}

static inline uint32_t v33_carry_sub(uint32_t a, uint32_t b, uint32_t carry, int bits)
{
	(void)bits;
	return (uint64_t)b + carry > a;
}

static inline uint32_t v33_overflow_sub(uint32_t a, uint32_t b, uint32_t carry, int bits)
{
	const uint32_t result = (uint32_t)(a - b - carry) & v33_mask(bits);
	return (((a ^ b) & (a ^ result)) >> (bits - 1)) & 1;
}

static inline uint32_t v33_sext(uint32_t value, int from)
{
	const uint32_t sign = 1u << (from - 1);
	value &= v33_mask(from);
	return (value ^ sign) - sign;
}

/* shift_rotate's loop: the value (low 'bits') and CY above it */
uint32_t v33_shift(int operation, int bits, uint32_t value, uint32_t count, uint32_t carry);
enum { V33_ROL, V33_ROR, V33_ROLC, V33_RORC, V33_SHL, V33_SHR, V33_SHRA };

/* the divisions (MAME's DIVUB, DIVB, DIVUW, DIVW): the quotient (low half) and the remainder; by 0: 0 */
uint32_t v33_divu8(uint32_t dividend, uint32_t divisor);
uint32_t v33_divu8_overflow(uint32_t dividend, uint32_t divisor);
uint32_t v33_div8(uint32_t dividend, uint32_t divisor);
uint32_t v33_div8_overflow(uint32_t dividend, uint32_t divisor);
uint32_t v33_divu16(uint32_t dividend, uint32_t divisor);
uint32_t v33_divu16_overflow(uint32_t dividend, uint32_t divisor);
uint32_t v33_div16(uint32_t dividend, uint32_t divisor);
uint32_t v33_div16_overflow(uint32_t dividend, uint32_t divisor);

#ifdef __cplusplus
}
#endif

#endif
