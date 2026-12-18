/*
 * The Irem M92's video, after MAME's m92_v.cpp (BSD-3-Clause, Bryan McPhail) and the parts of MAME's
 * tilemap.cpp and drawgfx.cpp (BSD-3-Clause, Aaron Giles) that decide its pixels. See m92/video.h.
 */
#include "m92/video.h"

#include <stdlib.h>
#include <string.h>

/* the screen x of the pens' column 0 */
#define ORIGIN (M92_VISIBLE_X - M92_MARGIN_MAX)

/* ---- the graphics ROMs ---- */

int m92_gfx_decode(struct m92_gfx *gfx, const uint8_t *tiles, size_t tiles_size, const uint8_t *sprites,
                   size_t sprites_size)
{
	/* MAME's charlayout: 8x8, planes RGN_FRAC(3,4) (the top bit) to RGN_FRAC(0,4), 8 bytes a tile;
	   spritelayout: 16x16, the right half 16 bytes on, 32 bytes a tile; bit 7 of a byte is the leftmost pixel */
	const size_t tile_quarter = tiles_size / 4, sprite_quarter = sprites_size / 4;
	gfx->tile_count = (uint32_t)(tile_quarter / 8);
	gfx->sprite_count = (uint32_t)(sprite_quarter / 32);
	gfx->tiles = malloc((size_t)gfx->tile_count * 64);
	gfx->sprites = malloc((size_t)gfx->sprite_count * 256);
	if (!gfx->tiles || !gfx->sprites) {
		m92_gfx_free(gfx);
		return 0;
	}
	for (uint32_t code = 0; code < gfx->tile_count; code++)
		for (int y = 0; y < 8; y++) {
			const size_t at = (size_t)code * 8 + y;
			for (int x = 0; x < 8; x++) {
				int pen = 0;
				for (int plane = 0; plane < 4; plane++)
					pen |= ((tiles[tile_quarter * plane + at] >> (7 - x)) & 1) << plane;
				gfx->tiles[(size_t)code * 64 + y * 8 + x] = (uint8_t)pen;
			}
		}
	for (uint32_t code = 0; code < gfx->sprite_count; code++)
		for (int y = 0; y < 16; y++)
			for (int x = 0; x < 16; x++) {
				const size_t at = (size_t)code * 32 + y + (x >= 8 ? 16 : 0);
				int pen = 0;
				for (int plane = 0; plane < 4; plane++)
					pen |= ((sprites[sprite_quarter * plane + at] >> (7 - (x & 7))) & 1) << plane;
				gfx->sprites[(size_t)code * 256 + y * 16 + x] = (uint8_t)pen;
			}
	return 1;
}

void m92_gfx_free(struct m92_gfx *gfx)
{
	free(gfx->tiles);
	free(gfx->sprites);
	gfx->tiles = gfx->sprites = NULL;
	gfx->tile_count = gfx->sprite_count = 0;
}

/* ---- the state ---- */

void m92_video_init(struct m92_video *video, const struct m92_gfx *gfx, const uint16_t *vram,
                    const uint16_t *spriteram_buffer, const uint16_t *palette)
{
	memset(video, 0, sizeof(*video));
	video->gfx = gfx;
	video->vram = vram;
	video->spriteram_buffer = spriteram_buffer;
	video->palette = palette;
	/* MAME's tilemaps start enabled, until the game writes master control */
	for (int layer = 0; layer < 3; layer++)
		video->enabled[layer][0] = video->enabled[layer][1] = 1;
}

void m92_video_master_control_written(struct m92_video *video, int offset)
{
	if (offset > 2)
		return;
	const uint16_t control = video->pf_master_control[offset];
	const uint8_t shown = (~control >> 4) & 1;
	video->enabled[offset][0] = (control & 0x04) ? 0 : shown;
	video->enabled[offset][1] = (control & 0x04) ? shown : 0;
}

void m92_video_frame_start(struct m92_video *video) { video->next_line = 0; }

/* ---- the playfields (MAME's tilemap_t::draw for one tilemap) ---- */

/* the pens each half shows, by the tile's group: MAME's set_transmask with the bits inverted (0 front, 1 back) */
static const uint16_t opaque_pens[2][3][2] = {
	/* playfields 1 and 2 (layers 0 and 1) */
	{ { 0x0000, 0xfffe }, { 0xff00, 0x00fe }, { 0xfffe, 0x0000 } },
	/* playfield 3 (layer 2): its back half shows pen 0 */
	{ { 0x0000, 0xffff }, { 0xff00, 0x00ff }, { 0xfffe, 0x0001 } },
};

/* the tilemap's position on the screen, as MAME's effective_rowscroll (0 to size, inclusive) */
static int effective(int value, int size)
{
	return value < 0 ? size - (-value) % size : value % size;
}

static void draw_playfield(struct m92_video *video, int layer, int wide, int back, int top, int bottom)
{
	const int width = wide ? 1024 : 512, height = 512, columns = width / 8;
	const uint16_t control = video->pf_master_control[layer];
	const int vram_base = (control & 3) * 0x2000;
	const int flip = video->flip_screen;
	const int laynum2 = layer == 2;
	const uint8_t priority = back ? 0 : 1;
	const uint16_t *rowscroll = (control & 0x40) ? video->vram + (0xf400 + 0x400 * layer) / 2 : NULL;
	const uint16_t *vram = video->vram;
	const uint8_t *tiles = video->gfx->tiles;
	const uint32_t tile_count = video->gfx->tile_count;
	const int palette_high = video->videocontrol >> 7 & 0x180;

	/* set_scrolldx / set_scrolldy: (2 * layer, -2 * layer + 8), -256 more when wide; y -128 */
	const int dx = 2 * layer - (wide ? 256 : 0), dx_flipped = -2 * layer + 8 - (wide ? 256 : 0);
	const int dy = -128, dy_flipped = -128;
	/* the screen's visible area's x0 + x1 + 1 and y0 + y1 + 1: MAME flips around their middle */
	const int xextent = M92_VISIBLE_X * 2 + M92_SCREEN_WIDTH, yextent = M92_VISIBLE_Y * 2 + M92_SCREEN_HEIGHT;

	const int left = M92_VISIBLE_X - video->margin, right = M92_VISIBLE_X + M92_SCREEN_WIDTH + video->margin;
	const int scrolly = video->pf_control[layer][0];
	const int ypos = flip ? effective(yextent - height - (dy_flipped - scrolly), height)
	                      : effective(dy - scrolly, height);

	for (int y = top; y <= bottom; y++) {
		int row = (y - ypos) % height;
		if (row < 0)
			row += height;
		/* the row in the tilemap's memory (MAME's pixmap is flipped as a whole) */
		const int memory_row = flip ? height - 1 - row : row;
		const int scrollx = rowscroll ? rowscroll[memory_row] : video->pf_control[layer][2];
		const int xpos = flip ? effective(xextent - width - (dx_flipped - scrollx), width)
		                      : effective(dx - scrollx, width);
		uint16_t *pens = video->pens[y - M92_VISIBLE_Y];
		uint8_t *pri = video->priority[y - M92_VISIBLE_Y];
		const int tile_row = memory_row >> 3, py = memory_row & 7;

		for (int x = left; x < right; x++) {
			int column = (x - xpos) % width;
			if (column < 0)
				column += width;
			const int memory_column = flip ? width - 1 - column : column;
			const int index = (2 * (tile_row * columns + (memory_column >> 3)) + vram_base) & 0x7fff;
			const uint16_t attrib = vram[(index + 1) & 0x7fff];
			const int group = (attrib & 0x100) ? 2 : (attrib & 0x80) ? 1 : 0;
			const uint32_t code = (vram[index] + ((uint32_t)(attrib & 0x8000) << 1)) % tile_count;
			const int tx = (attrib & 0x200) ? 7 - (memory_column & 7) : memory_column & 7;
			const int ty = (attrib & 0x400) ? 7 - py : py;
			const int pen = tiles[code * 64 + ty * 8 + tx];
			if (!((opaque_pens[laynum2][group][back] >> pen) & 1))
				continue;
			const int color = ((attrib & 0x7f) | palette_high) & 0x1ff;
			pens[x - ORIGIN] = (uint16_t)(color * 16 + pen);
			pri[x - ORIGIN] |= priority;
		}
	}
}

/* ---- the sprites (MAME's draw_sprites, with gfx_element::prio_transpen) ---- */

static void draw_sprite_tile(struct m92_video *video, uint32_t code, int color, int flipx, int flipy, int sx,
                             int sy, uint32_t pmask, int top, int bottom)
{
	const uint8_t *source = video->gfx->sprites + (size_t)(code % video->gfx->sprite_count) * 256;
	const uint16_t base = (uint16_t)((color & 0x1ff) * 16);
	const int left = M92_VISIBLE_X - video->margin, right = M92_VISIBLE_X + M92_SCREEN_WIDTH + video->margin;
	pmask |= 1u << 31;
	for (int dy = 0; dy < 16; dy++) {
		const int y = sy + dy;
		if (y < top || y > bottom)
			continue;
		const uint8_t *line = source + (flipy ? 15 - dy : dy) * 16;
		uint16_t *pens = video->pens[y - M92_VISIBLE_Y];
		uint8_t *pri = video->priority[y - M92_VISIBLE_Y];
		for (int dx = 0; dx < 16; dx++) {
			const int x = sx + dx;
			if (x < left || x >= right)
				continue;
			const int pen = line[flipx ? 15 - dx : dx];
			if (pen == 0)
				continue;
			uint8_t *p = &pri[x - ORIGIN];
			if (!((1u << (*p & 0x1f)) & pmask))
				pens[x - ORIGIN] = (uint16_t)(base + pen);
			*p = 31;
		}
	}
}

static void draw_sprites(struct m92_video *video, int top, int bottom)
{
	const uint16_t *source = video->spriteram_buffer;
	const int pri_enabled = (video->videocontrol >> 13) & 1;
	const int cmask = pri_enabled ? 0x7f : 0xff;
	const int chigh = (video->videocontrol & 0x8000) ? 0x100 : 0;

	for (int offs = 0; offs < 0x400;) {
		int x = source[offs + 3] & 0x1ff;
		int y = source[offs + 0] & 0x1ff;
		const uint32_t code = source[offs + 1];
		const int color = (source[offs + 2] & cmask) | chigh;
		const uint32_t pri = pri_enabled ? ((~source[offs + 2] >> 6) & 2) : 2;
		const int flipx = (source[offs + 2] >> 8) & 1;
		const int flipy = (source[offs + 2] >> 9) & 1;
		const int numcols = 1 << ((source[offs + 0] >> 11) & 3);
		const int numrows = 1 << ((source[offs + 0] >> 9) & 3);

		offs += 4 * numcols;

		x = (x - 16) & 0x1ff;
		y = 384 - 16 - y;

		if (flipx)
			x += 16 * (numcols - 1);

		for (int col = 0; col < numcols; col++) {
			int s_ptr = 8 * col;
			if (!flipy)
				s_ptr += numrows - 1;

			for (int row = 0; row < numrows; row++) {
				if (video->flip_screen) {
					draw_sprite_tile(video, code + s_ptr, color, !flipx, !flipy, 464 - x, 240 - (y - row * 16),
					                 pri, top, bottom);
					draw_sprite_tile(video, code + s_ptr, color, !flipx, !flipy, 464 - x + 512,
					                 240 - (y - row * 16), pri, top, bottom);
				} else {
					draw_sprite_tile(video, code + s_ptr, color, flipx, flipy, x, y - row * 16, pri, top, bottom);
					draw_sprite_tile(video, code + s_ptr, color, flipx, flipy, x - 512, y - row * 16, pri, top,
					                 bottom);
				}
				s_ptr += flipy ? 1 : -1;
			}
			x += flipx ? -16 : 16;
		}
	}
}

/* ---- a part of the screen (MAME's screen_update_m92 for the lines of a partial update) ---- */

static void draw(struct m92_video *video, int top, int bottom)
{
	for (int y = top; y <= bottom; y++) {
		memset(video->pens[y - M92_VISIBLE_Y], 0, sizeof(video->pens[0]));
		memset(video->priority[y - M92_VISIBLE_Y], 0, sizeof(video->priority[0]));
	}
	/* the playfields back to front; each the back half of its tiles, then the front half over it; the third
	   only when its master control enables it (as well as its tilemaps) */
	for (int layer = 2; layer >= 0; layer--) {
		if (layer == 2 && !((~video->pf_master_control[2] >> 4) & 1))
			continue;
		for (int back = 1; back >= 0; back--)
			for (int wide = 1; wide >= 0; wide--)
				if (video->enabled[layer][wide])
					draw_playfield(video, layer, wide, back, top, bottom);
	}
	if (~video->videocontrol & 0x80)
		draw_sprites(video, top, bottom);
}

void m92_video_update(struct m92_video *video, int line)
{
	if (line < video->next_line)
		return;
	const int top = video->next_line > M92_VISIBLE_Y ? video->next_line : M92_VISIBLE_Y;
	const int last = M92_VISIBLE_Y + M92_SCREEN_HEIGHT - 1;
	const int bottom = line < last ? line : last;
	if (top > bottom)
		return;
	draw(video, top, bottom);
	video->next_line = line + 1;
}

void m92_video_set_margin(struct m92_video *video, int margin)
{
	video->margin = margin < 0 ? 0 : margin > M92_MARGIN_MAX ? M92_MARGIN_MAX : margin;
}

void m92_video_rgb(const struct m92_video *video, uint32_t *out, size_t pitch)
{
	const int width = m92_video_width(video), first = M92_MARGIN_MAX - video->margin;
	for (int y = 0; y < M92_SCREEN_HEIGHT; y++)
		for (int x = 0; x < width; x++) {
			const unsigned pen = video->pens[y][first + x] & 0x1fff;
			if (video->palette_written && !video->palette_written[pen]) {
				/* MAME's palette before the game writes the entry: bit 0 red, 1 green, 2 blue */
				out[(size_t)y * pitch + x] = 0xff000000u | ((pen & 1) ? 0xff0000u : 0) | ((pen & 2) ? 0xff00u : 0) |
				                             ((pen & 4) ? 0xffu : 0);
				continue;
			}
			const uint16_t colour = video->palette[pen];
			const uint32_t r = colour & 0x1f, g = colour >> 5 & 0x1f, b = colour >> 10 & 0x1f;
			/* MAME's pal5bit */
			out[(size_t)y * pitch + x] = 0xff000000u | ((r << 3 | r >> 2) << 16) | ((g << 3 | g >> 2) << 8) |
			                             (b << 3 | b >> 2);
		}
}
