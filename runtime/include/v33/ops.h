/*
 * Name:        ops.h
 * Description: the helpers the decompiled programs' C calls for what the V33 and the V35 compute the same way:
 *              the shifts and rotations by a count, the flags of an addition or a subtraction, the parity
 *              (runtime/include/v33/helpers.h, as MAME's NEC cores do them)
 */
#ifndef NBBATMAN_V33_OPS_H
#define NBBATMAN_V33_OPS_H

#include <stdint.h>

#include "v33/helpers.h"

#ifdef __cplusplus
extern "C" {
#endif

static inline uint32_t shl32(uint32_t value, int count)
{
	return count >= 32 ? 0 : value << count;
}

static inline uint32_t parity8(uint32_t value)
{
	return v33_parity8(value);
}

#define V33_SHIFTS(bits) \
	static inline uint32_t v33_rol##bits(uint32_t v, uint32_t n, uint32_t c) { return v33_shift(V33_ROL, bits, v, n, c); } \
	static inline uint32_t v33_ror##bits(uint32_t v, uint32_t n, uint32_t c) { return v33_shift(V33_ROR, bits, v, n, c); } \
	static inline uint32_t v33_rolc##bits(uint32_t v, uint32_t n, uint32_t c) { return v33_shift(V33_ROLC, bits, v, n, c); } \
	static inline uint32_t v33_rorc##bits(uint32_t v, uint32_t n, uint32_t c) { return v33_shift(V33_RORC, bits, v, n, c); } \
	static inline uint32_t v33_shl##bits(uint32_t v, uint32_t n, uint32_t c) { return v33_shift(V33_SHL, bits, v, n, c); } \
	static inline uint32_t v33_shr##bits(uint32_t v, uint32_t n, uint32_t c) { return v33_shift(V33_SHR, bits, v, n, c); } \
	static inline uint32_t v33_shra##bits(uint32_t v, uint32_t n, uint32_t c) { return v33_shift(V33_SHRA, bits, v, n, c); }
V33_SHIFTS(8)
V33_SHIFTS(16)
#undef V33_SHIFTS

#define V33_FLAG_HELPERS(bits) \
	static inline uint32_t v33_carry_add##bits(uint32_t a, uint32_t b, uint32_t c) { return v33_carry_add(a, b, c, bits); } \
	static inline uint32_t v33_overflow_add##bits(uint32_t a, uint32_t b, uint32_t c) { return v33_overflow_add(a, b, c, bits); } \
	static inline uint32_t v33_carry_sub##bits(uint32_t a, uint32_t b, uint32_t c) { return v33_carry_sub(a, b, c, bits); } \
	static inline uint32_t v33_overflow_sub##bits(uint32_t a, uint32_t b, uint32_t c) { return v33_overflow_sub(a, b, c, bits); }
V33_FLAG_HELPERS(8)
V33_FLAG_HELPERS(16)
V33_FLAG_HELPERS(32)
#undef V33_FLAG_HELPERS

#ifdef __cplusplus
}
#endif

#endif
