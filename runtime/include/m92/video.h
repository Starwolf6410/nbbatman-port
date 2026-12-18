/*
 * The Irem M92's video: three playfields of 8x8 tiles and 16x16 sprites, drawn as MAME draws them.
 *
 * A port to C of MAME's m92_v.cpp (BSD-3-Clause, Bryan McPhail), with the parts of MAME's tilemap and drawgfx
 * code it relies on (BSD-3-Clause, Aaron Giles and the MAME team): the playfields' groups and their
 * transparent pens, row scroll, the wide (1024 pixel) playfields, the sprites' priorities against the tiles,
 * the flipped screen, and partial updates (the game changes the playfields' scroll at its raster line).
 *
 * The picture is kept as MAME keeps it, as palette indices (pens), and is turned into colours with the
 * palette as it stands when the frame is shown.
 *
 * The board owns the memory (video RAM, the sprite buffer, the palette) and the registers, and writes them
 * here; the renderer reads them when a part of the screen is drawn.
 */
#ifndef M92_VIDEO_H
#define M92_VIDEO_H

#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/* the screen: 424 x 262 pixels a frame, 320 x 240 of them shown, from x 80 and line 8 */
#define M92_SCREEN_WIDTH 320
#define M92_SCREEN_HEIGHT 240
#define M92_VISIBLE_X 80
#define M92_VISIBLE_Y 8
/* the port's wider picture (m92_video_set_margin): up to 96 pixels more of the playfields at each side, 512 in all */
#define M92_MARGIN_MAX 96
#define M92_PICTURE_MAX (M92_SCREEN_WIDTH + 2 * M92_MARGIN_MAX)

/* the graphics ROMs, decoded to one byte a pixel (MAME's gfx_element) */
struct m92_gfx {
	uint8_t *tiles;          /* 8x8 pixels a tile */
	uint32_t tile_count;
	uint8_t *sprites;        /* 16x16 pixels a sprite tile */
	uint32_t sprite_count;
};

/* decodes the tile ROMs (four planes, a quarter each) and the sprite ROMs; 0 if out of memory */
int m92_gfx_decode(struct m92_gfx *gfx, const uint8_t *tiles, size_t tiles_size, const uint8_t *sprites,
                   size_t sprites_size);
void m92_gfx_free(struct m92_gfx *gfx);

struct m92_video {
	const struct m92_gfx *gfx;

	/* the board's memory, read as the screen is drawn */
	const uint16_t *vram;                /* 0x8000 words (0xd0000-0xdffff) */
	const uint16_t *spriteram_buffer;    /* 0x400 words: the sprites the DMA copied */
	const uint16_t *palette;             /* 0x2000 words, xBGR 555 */
	/* a byte an entry, set once the entry is written; MAME's pens are a rainbow until then (NULL: all written) */
	const uint8_t *palette_written;

	/* the registers, as the board last wrote them */
	uint16_t videocontrol;
	uint16_t pf_control[3][4];           /* per playfield: 0 scroll y, 2 scroll x */
	uint16_t pf_master_control[4];
	int flip_screen;                     /* the DIP switch's (DSW bit 0x100 clear) */

	/* MAME's two tilemaps a playfield, 512 and 1024 wide: whether each is drawn (master control) */
	uint8_t enabled[3][2];

	/* the first line not drawn yet this frame (MAME's last partial scan) */
	int next_line;

	/* the pixels drawn at each side beyond the board's 320 (0: the board's picture, MAME's) */
	int margin;

	/* the screen's lines from x 80 - M92_MARGIN_MAX: the board's 320 pixels at M92_MARGIN_MAX */
	uint16_t pens[M92_SCREEN_HEIGHT][M92_PICTURE_MAX];
	uint8_t priority[M92_SCREEN_HEIGHT][M92_PICTURE_MAX];
};

void m92_video_init(struct m92_video *video, const struct m92_gfx *gfx, const uint16_t *vram,
                    const uint16_t *spriteram_buffer, const uint16_t *palette);
/* after the board writes master control word OFFSET (0-3) */
void m92_video_master_control_written(struct m92_video *video, int offset);
/* line 0: a new frame */
void m92_video_frame_start(struct m92_video *video);
/* draws the lines not drawn yet, up to and including screen line LINE (0-261) */
void m92_video_update(struct m92_video *video, int line);
/* the port's wider picture: MARGIN pixels more at each side (0 to M92_MARGIN_MAX; from the next frame on). The
   game never drew there: the playfields' columns beyond the board's screen, and the sprites over them, as the
   board would have drawn them on a wider screen */
void m92_video_set_margin(struct m92_video *video, int margin);
static inline int m92_video_width(const struct m92_video *video) { return M92_SCREEN_WIDTH + 2 * video->margin; }
/* the picture in colour: 0xffRRGGBB, m92_video_width() pixels a row, PITCH pixels apart */
void m92_video_rgb(const struct m92_video *video, uint32_t *out, size_t pitch);

#ifdef __cplusplus
}
#endif

#endif
