/*
 * Name:        romload.c
 * Description: the ROM set read from its .zip (romload.h)
 *
 * license:BSD-3-Clause
 *
 * The files are found by the CRC32 and the size the archive's central directory records (romcheck.c), whatever
 * their names, unpacked (stored, or deflated: zlib's raw inflate) and checked against their CRC32 once unpacked.
 * A set inside the archive as a .zip of its own (a frontend's archive: roms/nbbatman.zip) is read there.
 * The regions (tools/nbbatman_rom.py):
 *   rom      the V33's program: a1_-l0-c (even bytes) and a1_-h0-c (odd), then a1_-l1- and a1_-h1-
 *   sound    the V35's: a1_-sl0- (even) and a1_-sh0- (odd)
 *   tiles    lh534k0c, lh534k0e, lh534k0f, lh534k0g, one after the other
 *   sprites  lh538393, lh538394, lh538395, lh538396
 *   samples  lh534k0k
 */
#include "romload.h"
#include "romcheck.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <zlib.h>

enum { H0, L0, H1, L1, SH0, SL0, TILES0, SPRITES0 = TILES0 + 4, SAMPLES = SPRITES0 + 4 };

#define ROM_SIZE 0x100000u
#define SOUND_SIZE 0x20000u
#define TILES_SIZE 0x200000u
#define SPRITES_SIZE 0x400000u
#define SAMPLES_SIZE 0x80000u

static uint32_t le16(const uint8_t *p) { return (uint32_t)p[0] | (uint32_t)p[1] << 8; }
static uint32_t le32(const uint8_t *p) { return le16(p) | le16(p + 2) << 16; }

static uint8_t *read_file(const char *path, size_t *size)
{
	FILE *file = fopen(path, "rb");
	if (!file)
		return NULL;
	uint8_t *data = NULL;
	long length;
	if (fseek(file, 0, SEEK_END) == 0 && (length = ftell(file)) > 0 && fseek(file, 0, SEEK_SET) == 0 &&
	    (data = malloc((size_t)length)) != NULL && fread(data, 1, (size_t)length, file) != (size_t)length) {
		free(data);
		data = NULL;
	}
	fclose(file);
	if (data)
		*size = (size_t)length;
	return data;
}

/* the file whose central directory RECORD the archive's DATA holds, unpacked into OUT (SIZE bytes) */
static bool unpack(const uint8_t *data, size_t data_size, const uint8_t *record, uint8_t *out, uint32_t size)
{
	const uint32_t method = le16(record + 10), compressed = le32(record + 20), local = le32(record + 42);
	if ((size_t)local + 30 > data_size || le32(data + local) != 0x04034B50)
		return false;
	const size_t start = (size_t)local + 30 + le16(data + local + 26) + le16(data + local + 28);
	if (start > data_size || compressed > data_size - start)
		return false;
	if (method == 0) {
		if (compressed != size)
			return false;
		memcpy(out, data + start, size);
	} else if (method == 8) {
		z_stream stream;
		memset(&stream, 0, sizeof(stream));
		if (inflateInit2(&stream, -MAX_WBITS) != Z_OK)
			return false;
		stream.next_in = (Bytef *)(uintptr_t)(data + start);
		stream.avail_in = compressed;
		stream.next_out = out;
		stream.avail_out = size;
		const int status = inflate(&stream, Z_FINISH);
		const bool whole = status == Z_STREAM_END && stream.total_out == size;
		inflateEnd(&stream);
		if (!whole)
			return false;
	} else
		return false;
	return crc32(0L, out, size) == le32(record + 16);
}

static void interleave(uint8_t *out, const uint8_t *even, const uint8_t *odd, uint32_t size)
{
	for (uint32_t n = 0; n < size; n++) {
		out[2 * n] = even[n];
		out[2 * n + 1] = odd[n];
	}
}

static bool ends_with_zip(const uint8_t *name, size_t length)
{
	if (length < 4)
		return false;
	const uint8_t *end = name + length - 4;
	return end[0] == '.' && (end[1] | 0x20) == 'z' && (end[2] | 0x20) == 'i' && (end[3] | 0x20) == 'p';
}

/* the set in the .zip DATA (SIZE bytes), or in a .zip inside it (DEPTH: how far in this one is) */
static bool load_memory(const uint8_t *data, size_t size, struct romload *out, char *error, size_t error_size,
                        int depth)
{
	uint8_t *files[ROMCHECK_FILES] = {0};
	bool ok = false;
	/* the End of Central Directory record, within the last 64 KB + 22 bytes */
	size_t end = 0;
	bool found_end = false;
	for (size_t at = size >= 22 ? size - 22 : 0, stop = size > 65557 ? size - 65557 : 0; size >= 22; at--) {
		if (le32(data + at) == 0x06054B50) {
			end = at;
			found_end = true;
			break;
		}
		if (at == stop)
			break;
	}
	if (!found_end) {
		snprintf(error, error_size, "not a .zip");
		goto done;
	}
	const uint32_t entries = le16(data + end + 10), directory_size = le32(data + end + 12),
	               directory = le32(data + end + 16);
	if ((size_t)directory + directory_size > size) {
		snprintf(error, error_size, "a damaged .zip");
		goto done;
	}
	uint32_t at = directory;
	int found = 0;
	for (uint32_t entry = 0; entry < entries && at + 46 <= directory + directory_size; entry++) {
		const uint8_t *record = data + at;
		if (le32(record) != 0x02014B50)
			break;
		const uint32_t crc = le32(record + 16), length = le32(record + 24);
		const uint32_t name_length = le16(record + 28);
		if (depth == 0 && at + 46 + name_length <= directory + directory_size &&
		    ends_with_zip(record + 46, name_length) && length > 22 && length <= 64u * 1024 * 1024) {
			/* a .zip in the .zip: the set may be in it */
			uint8_t *inner = malloc(length);
			if (inner && unpack(data, size, record, inner, length) &&
			    load_memory(inner, length, out, error, error_size, depth + 1)) {
				free(inner);
				ok = true;
				goto done;
			}
			free(inner);
		}
		for (int n = 0; n < ROMCHECK_FILES; n++) {
			if (files[n] || romcheck_set[n].crc32 != crc || romcheck_set[n].size != length)
				continue;
			files[n] = malloc(length);
			if (!files[n]) {
				snprintf(error, error_size, "out of memory");
				goto done;
			}
			if (!unpack(data, size, record, files[n], length)) {
				snprintf(error, error_size, "%s is damaged", romcheck_set[n].name);
				goto done;
			}
			found++;
		}
		at += 46 + le16(record + 28) + le16(record + 30) + le16(record + 32);
	}
	for (int n = 0; n < ROMCHECK_FILES; n++)
		if (!files[n]) {
			if (found)
				snprintf(error, error_size, "%s is missing", romcheck_set[n].name);
			else
				snprintf(error, error_size, "no file of the set in it");
			goto done;
		}

	out->memory = malloc(ROM_SIZE + SOUND_SIZE + TILES_SIZE + SPRITES_SIZE + SAMPLES_SIZE);
	if (!out->memory) {
		snprintf(error, error_size, "out of memory");
		goto done;
	}
	uint8_t *rom = out->memory, *sound = rom + ROM_SIZE, *tiles = sound + SOUND_SIZE, *sprites = tiles + TILES_SIZE,
	        *samples = sprites + SPRITES_SIZE;
	const uint32_t half = romcheck_set[L0].size;
	interleave(rom, files[L0], files[H0], half);
	interleave(rom + 2 * half, files[L1], files[H1], half);
	interleave(sound, files[SL0], files[SH0], romcheck_set[SL0].size);
	for (int n = 0; n < 4; n++) {
		memcpy(tiles + n * romcheck_set[TILES0 + n].size, files[TILES0 + n], romcheck_set[TILES0 + n].size);
		memcpy(sprites + n * romcheck_set[SPRITES0 + n].size, files[SPRITES0 + n], romcheck_set[SPRITES0 + n].size);
	}
	memcpy(samples, files[SAMPLES], SAMPLES_SIZE);
	out->regions = (struct m92_regions){
		.rom = rom, .sound = sound,
		.tiles = tiles, .tiles_size = TILES_SIZE,
		.sprites = sprites, .sprites_size = SPRITES_SIZE,
		.samples = samples, .samples_size = SAMPLES_SIZE,
	};
	ok = true;
done:
	for (int n = 0; n < ROMCHECK_FILES; n++)
		free(files[n]);
	return ok;
}

bool romload_zip(const char *path, struct romload *out, char *error, size_t error_size)
{
	memset(out, 0, sizeof(*out));
	size_t size = 0;
	uint8_t *data = read_file(path, &size);
	if (!data) {
		snprintf(error, error_size, "cannot read %s", path);
		return false;
	}
	const bool ok = load_memory(data, size, out, error, error_size, 0);
	free(data);
	return ok;
}

void romload_free(struct romload *rom)
{
	free(rom->memory);
	memset(rom, 0, sizeof(*rom));
}
