/*
 * Name:        helpers.c
 * Description: the V33's shifts and divisions (v33/helpers.h), as MAME's NEC core does them
 *
 * license:BSD-3-Clause
 * copyright-holders: Bryan McPhail (MAME's NEC core, which this follows)
 */
#include "v33/helpers.h"

uint32_t v33_shift(int operation, int bits, uint32_t value, uint32_t count, uint32_t carry)
{
	const uint32_t sign = 1u << (bits - 1), mask = v33_mask(bits);
	for (uint32_t n = 0; n < count; n++) {
		uint32_t old = carry;
		switch (operation) {
		case V33_ROL: carry = (value & sign) ? 1 : 0; value = (value << 1) | carry; break;
		case V33_ROR: carry = value & 1; value = (value >> 1) | (carry ? sign : 0); break;
		case V33_ROLC: carry = (value & sign) ? 1 : 0; value = (value << 1) | old; break;
		case V33_RORC: carry = value & 1; value = (value >> 1) | (old ? sign : 0); break;
		case V33_SHL: carry = (value & sign) ? 1 : 0; value <<= 1; break;
		case V33_SHR: carry = value & 1; value >>= 1; break;
		default: carry = value & 1; value = (value >> 1) | (value & sign); break;
		}
		value &= mask;
	}
	return value | carry << bits;
}

uint32_t v33_divu8(uint32_t dividend, uint32_t divisor)
{
	if (!divisor)
		return 0;
	return ((dividend % divisor) & 0xff) << 8 | ((dividend / divisor) & 0xff);
}

uint32_t v33_divu8_overflow(uint32_t dividend, uint32_t divisor)
{
	return divisor && dividend / divisor > 0xff;
}

uint32_t v33_div8(uint32_t dividend, uint32_t divisor)
{
	const int32_t a = (int16_t)dividend, b = (int8_t)divisor;
	if (!b)
		return 0;
	return (uint32_t)((a % b) & 0xff) << 8 | (uint32_t)((a / b) & 0xff);
}

uint32_t v33_div8_overflow(uint32_t dividend, uint32_t divisor)
{
	const int32_t a = (int16_t)dividend, b = (int8_t)divisor;
	if (!b)
		return 0;
	const int32_t quotient = a / b;
	return quotient > 0x7f || quotient < -0x7f;
}

uint32_t v33_divu16(uint32_t dividend, uint32_t divisor)
{
	if (!divisor)
		return 0;
	return ((dividend % divisor) & 0xffff) << 16 | ((dividend / divisor) & 0xffff);
}

uint32_t v33_divu16_overflow(uint32_t dividend, uint32_t divisor)
{
	return divisor && dividend / divisor > 0xffff;
}

uint32_t v33_div16(uint32_t dividend, uint32_t divisor)
{
	const int64_t a = (int32_t)dividend, b = (int16_t)divisor;
	if (!b)
		return 0;
	return (uint32_t)((a % b) & 0xffff) << 16 | (uint32_t)((a / b) & 0xffff);
}

uint32_t v33_div16_overflow(uint32_t dividend, uint32_t divisor)
{
	const int64_t a = (int32_t)dividend, b = (int16_t)divisor;
	if (!b)
		return 0;
	const int32_t quotient = (int32_t)(uint32_t)(a / b);     /* int64 to MAME's int32_t result */
	return quotient > 0x7fff || quotient < -0x7fff;
}

#ifdef V33_TRACE
#include <stdio.h>
#include <stdlib.h>

void v33_trace(uint32_t address, int icount);

/* (a check of the decompiled C's timing: each block's start and the time left there, from the first time the
   program is at V33_TRACE's address, for V33_TRACE_COUNT blocks) */
void v33_trace(uint32_t address, int icount)
{
	static FILE *file;
	static long left = -1;
	if (left < 0) {
		const char *at = getenv("V33_TRACE");
		static long skip = -1;
		if (skip < 0)
			skip = getenv("V33_TRACE_SKIP") ? atol(getenv("V33_TRACE_SKIP")) : 0;
		if (at == NULL || strtoul(at, NULL, 16) != address || skip-- > 0)
			return;
		left = getenv("V33_TRACE_COUNT") ? atol(getenv("V33_TRACE_COUNT")) : 100000;
		file = fopen(getenv("V33_TRACE_FILE") ? getenv("V33_TRACE_FILE") : "trace.txt", "w");
	}
	if (left == 0)
		return;
	if (--left == 0)
		fclose(file);
	else
		fprintf(file, "%05X %d\n", address, icount);
}
#endif
