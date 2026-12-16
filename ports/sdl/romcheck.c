/*
 * Name:        romcheck.c
 * Description: the ROM set's files in a .zip, by the CRC32 and the size its central directory records (romcheck.h)
 *
 * license:BSD-3-Clause
 *
 * A .zip ends with its End of Central Directory record (signature 0x06054B50, within the last 64 KB + 22 bytes),
 * which gives the central directory's place and its number of entries; each entry (0x02014B50) holds the file's
 * CRC32 and uncompressed size. Names are not compared: dumps circulate under several names, as the Python tools'
 * check knows. ZIP64 archives are not read (a 8 MB set never needs them).
 */
#include "romcheck.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

const struct romcheck_file romcheck_set[ROMCHECK_FILES] = {
	{"a1_-h0-c.ic34", 0x5c4a1e3f, 0x040000},
	{"a1_-l0-c.ic31", 0x3d6d70ae, 0x040000},
	{"a1_-h1-.ic33", 0x3ce2aab5, 0x040000},
	{"a1_-l1-.ic32", 0x116d9bcc, 0x040000},
	{"a1_-sh0-.ic14", 0xb7fae3e6, 0x010000},
	{"a1_-sl0-.ic17", 0xb26d54fc, 0x010000},
	{"lh534k0c.ic9", 0x314a0c6d, 0x080000},
	{"lh534k0e.ic10", 0xdc31675b, 0x080000},
	{"lh534k0f.ic11", 0xe15d8bfb, 0x080000},
	{"lh534k0g.ic12", 0x888d71a3, 0x080000},
	{"lh538393.ic42", 0x26cdd224, 0x100000},
	{"lh538394.ic43", 0x4bbe94fa, 0x100000},
	{"lh538395.ic44", 0x2a533b5e, 0x100000},
	{"lh538396.ic45", 0x863a66fa, 0x100000},
	{"lh534k0k.ic8", 0x735e6380, 0x080000},
};

static uint32_t le16(const uint8_t *p) { return (uint32_t)p[0] | (uint32_t)p[1] << 8; }
static uint32_t le32(const uint8_t *p) { return le16(p) | le16(p + 2) << 16; }

struct romcheck_result romcheck_zip(const char *path)
{
	struct romcheck_result result;
	memset(&result, 0, sizeof(result));
	FILE *file = fopen(path, "rb");
	if (!file)
		return result;
	uint8_t *tail = NULL, *directory = NULL;
	if (fseek(file, 0, SEEK_END) != 0)
		goto done;
	long size = ftell(file);
	if (size < 22)
		goto done;
	long tail_size = size < 65557 ? size : 65557;
	tail = malloc((size_t)tail_size);
	if (!tail || fseek(file, size - tail_size, SEEK_SET) != 0 || fread(tail, 1, (size_t)tail_size, file) != (size_t)tail_size)
		goto done;
	long end = -1;
	for (long at = tail_size - 22; at >= 0; at--)
		if (le32(tail + at) == 0x06054B50) {
			end = at;
			break;
		}
	if (end < 0)
		goto done;
	uint32_t entries = le16(tail + end + 10);
	uint32_t directory_size = le32(tail + end + 12);
	uint32_t directory_offset = le32(tail + end + 16);
	if ((long)directory_offset + (long)directory_size > size)
		goto done;
	directory = malloc(directory_size ? directory_size : 1);
	if (!directory || fseek(file, (long)directory_offset, SEEK_SET) != 0 ||
	    fread(directory, 1, directory_size, file) != directory_size)
		goto done;
	result.opened = true;
	uint32_t at = 0;
	for (uint32_t entry = 0; entry < entries && at + 46 <= directory_size; entry++) {
		const uint8_t *record = directory + at;
		if (le32(record) != 0x02014B50)
			break;
		uint32_t crc = le32(record + 16), uncompressed = le32(record + 24);
		for (int n = 0; n < ROMCHECK_FILES; n++)
			if (!result.found[n] && romcheck_set[n].crc32 == crc && romcheck_set[n].size == uncompressed) {
				result.found[n] = true;
				result.count++;
			}
		at += 46 + le16(record + 28) + le16(record + 30) + le16(record + 32);
	}
done:
	free(tail);
	free(directory);
	fclose(file);
	return result;
}

bool romcheck_complete(const struct romcheck_result *result)
{
	return result->opened && result->count == ROMCHECK_FILES;
}
