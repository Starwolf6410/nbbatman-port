/*
 * Name:        romcheck.h
 * Description: the player's ROM set on the device: MAME's nbbatman.zip, its files checked by their CRC32 and size
 *              in the archive's directory (tools/nbbatman_rom.py's ROM_FILES), without unpacking them
 *
 * license:BSD-3-Clause
 */
#ifndef NBBATMAN_ROMCHECK_H
#define NBBATMAN_ROMCHECK_H

#include <stdbool.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

#define ROMCHECK_FILES 15

struct romcheck_file {
	const char *name;    /* MAME's */
	uint32_t crc32;
	uint32_t size;
};

extern const struct romcheck_file romcheck_set[ROMCHECK_FILES];

struct romcheck_result {
	bool opened;                     /* the archive could be read as a .zip */
	bool found[ROMCHECK_FILES];
	int count;                       /* how many of the set's files it holds */
};

/* reads the .zip at 'path' (its central directory) */
struct romcheck_result romcheck_zip(const char *path);
bool romcheck_complete(const struct romcheck_result *result);

#ifdef __cplusplus
}
#endif

#endif
