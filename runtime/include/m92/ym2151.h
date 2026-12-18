/*
 * The board's YM2151: ymfm's OPM as MAME runs it, on the board's scheduler (runtime/src/m92/ym2151.cpp).
 */
#ifndef M92_YM2151_H
#define M92_YM2151_H

#include <stdint.h>

#include "m92/scheduler.h"

#ifdef __cplusplus
extern "C" {
#endif

struct m92_ym2151;
/* IRQ gets the chip's interrupt line's changes */
struct m92_ym2151 *m92_ym2151_create(struct m92_scheduler *scheduler, uint32_t clock, void (*irq)(void *, int),
                                     void *irq_context);
void m92_ym2151_destroy(struct m92_ym2151 *ym);
/* MAME's device start: its timers */
void m92_ym2151_start(struct m92_ym2151 *ym);
void m92_ym2151_reset(struct m92_ym2151 *ym);
uint32_t m92_ym2151_sample_rate(const struct m92_ym2151 *ym);
/* each sample made, left and right (16 bits' range) */
void m92_ym2151_set_output(struct m92_ym2151 *ym, void (*output)(void *, int32_t, int32_t), void *context);
/* the samples up to now */
void m92_ym2151_update(struct m92_ym2151 *ym);
uint8_t m92_ym2151_read(struct m92_ym2151 *ym, uint32_t offset);
void m92_ym2151_write(struct m92_ym2151 *ym, uint32_t offset, uint8_t data);

#ifdef __cplusplus
}
#endif

#endif
