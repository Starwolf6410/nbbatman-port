/*
 * Name:        romload.h
 * Description: the player's ROM set, read: MAME's nbbatman.zip unpacked (zlib), each file checked by its CRC32,
 *              and the board's regions put together from them as tools/nbbatman_rom.py puts them together
 *
 * license:BSD-3-Clause
 */
#ifndef NBBATMAN_ROMLOAD_H
#define NBBATMAN_ROMLOAD_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#include "m92/board.h"

#ifdef __cplusplus
extern "C" {
#endif

struct romload {
	uint8_t *memory;                 /* the regions, one block */
	struct m92_regions regions;
};

/* reads the set at PATH; false (and why, in ERROR) when it cannot be read or a file is missing or damaged */
bool romload_zip(const char *path, struct romload *out, char *error, size_t error_size);
void romload_free(struct romload *rom);

#ifdef __cplusplus
}
#endif

#endif
