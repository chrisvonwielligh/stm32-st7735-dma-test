/*******************************************************************************
 * Size: 20 px
 * Bpp: 1
 * Opts: --bpp 1 --size 20 --no-compress --stride 1 --align 1 --font BebasNeue Bold.ttf --symbols ABCDEFGHIJKLMNOPQRSTUVWXYZÜ0123456789abcdefghijklmnopqrstuvwxyz --format lvgl -o BEBAS.c
 ******************************************************************************/

#ifdef __has_include
    #if __has_include("lvgl.h")
        #ifndef LV_LVGL_H_INCLUDE_SIMPLE
            #define LV_LVGL_H_INCLUDE_SIMPLE
        #endif
    #endif
#endif

#ifdef LV_LVGL_H_INCLUDE_SIMPLE
    #include "lvgl.h"
#else
    #include "lvgl/lvgl.h"
#endif



#ifndef BEBAS
#define BEBAS 1
#endif

#if BEBAS

/*-----------------
 *    BITMAPS
 *----------------*/

/*Store the image of the glyphs*/
static LV_ATTRIBUTE_LARGE_CONST const uint8_t glyph_bitmap[] = {
    /* U+0030 "0" */
    0x7d, 0xff, 0x1e, 0x3c, 0x78, 0xf1, 0xe3, 0xc7,
    0x8f, 0x1e, 0x3f, 0xef, 0x80,

    /* U+0031 "1" */
    0x33, 0xff, 0x33, 0x33, 0x33, 0x33, 0x33,

    /* U+0032 "2" */
    0x7b, 0xfc, 0xf3, 0xcc, 0x31, 0x8e, 0x71, 0x8c,
    0x30, 0xff, 0xf0,

    /* U+0033 "3" */
    0x7b, 0xfc, 0xf3, 0xc, 0x33, 0x8e, 0xc, 0x3c,
    0xf3, 0xfd, 0xe0,

    /* U+0034 "4" */
    0xc, 0x38, 0x71, 0xe3, 0xc7, 0x9b, 0x36, 0x4d,
    0x9b, 0xff, 0xf0, 0xc1, 0x80,

    /* U+0035 "5" */
    0xff, 0xfc, 0x30, 0xfb, 0xfc, 0xf3, 0xf, 0x3c,
    0xf3, 0xfd, 0xe0,

    /* U+0036 "6" */
    0x7d, 0xff, 0x1e, 0x3c, 0x1b, 0xbf, 0xe3, 0xc7,
    0x8f, 0x1e, 0x3f, 0xef, 0x80,

    /* U+0037 "7" */
    0xff, 0xfc, 0x38, 0x70, 0xc1, 0x87, 0xc, 0x18,
    0x70, 0xe1, 0x83, 0xe, 0x0,

    /* U+0038 "8" */
    0x7d, 0xff, 0x1e, 0x3c, 0x78, 0xdf, 0x3e, 0xc7,
    0x8f, 0x1e, 0x3f, 0xef, 0x80,

    /* U+0039 "9" */
    0x7d, 0xff, 0x1e, 0x3c, 0x78, 0xf1, 0xff, 0x76,
    0xf, 0x1e, 0x3f, 0xef, 0x80,

    /* U+0041 "A" */
    0x3c, 0x3c, 0x3c, 0x3c, 0x3c, 0x3e, 0x66, 0x66,
    0x66, 0x66, 0x7e, 0x7f, 0xe7, 0xc3,

    /* U+0042 "B" */
    0xfd, 0xff, 0x1e, 0x3c, 0x78, 0xff, 0x7e, 0xc7,
    0x8f, 0x1e, 0x3f, 0xff, 0x80,

    /* U+0043 "C" */
    0x7d, 0xff, 0x1e, 0x3c, 0x78, 0x30, 0x60, 0xc1,
    0x8f, 0x1e, 0x3f, 0xef, 0x80,

    /* U+0044 "D" */
    0xfd, 0xff, 0x1e, 0x3c, 0x78, 0xf1, 0xe3, 0xc7,
    0x8f, 0x1e, 0x3f, 0xff, 0x80,

    /* U+0045 "E" */
    0xff, 0xfc, 0x30, 0xc3, 0xf, 0xbe, 0xc3, 0xc,
    0x30, 0xff, 0xf0,

    /* U+0046 "F" */
    0xff, 0xfc, 0x30, 0xc3, 0xf, 0xbe, 0xc3, 0xc,
    0x30, 0xc3, 0x0,

    /* U+0047 "G" */
    0x7d, 0xff, 0x1e, 0x3c, 0x78, 0x33, 0xe7, 0xc7,
    0x8f, 0x1e, 0x3f, 0xef, 0x80,

    /* U+0048 "H" */
    0xc7, 0x8f, 0x1e, 0x3c, 0x78, 0xff, 0xff, 0xc7,
    0x8f, 0x1e, 0x3c, 0x78, 0xc0,

    /* U+0049 "I" */
    0xff, 0xff, 0xff, 0xf0,

    /* U+004A "J" */
    0x33, 0x33, 0x33, 0x33, 0x33, 0x33, 0xfe,

    /* U+004B "K" */
    0xc7, 0x9b, 0x36, 0xcd, 0x9e, 0x3c, 0x7c, 0xf9,
    0xb3, 0x76, 0x6c, 0xd8, 0xc0,

    /* U+004C "L" */
    0xc3, 0xc, 0x30, 0xc3, 0xc, 0x30, 0xc3, 0xc,
    0x30, 0xff, 0xf0,

    /* U+004D "M" */
    0xe3, 0xf1, 0xf8, 0xfe, 0x7f, 0x7f, 0xbf, 0xdf,
    0xaf, 0xd5, 0xee, 0xf7, 0x7b, 0xbd, 0xde, 0xec,

    /* U+004E "N" */
    0xe7, 0xcf, 0x9f, 0xbf, 0x7e, 0xf7, 0xef, 0xdf,
    0xbf, 0x3e, 0x7c, 0xf8, 0xc0,

    /* U+004F "O" */
    0x7d, 0xff, 0x1e, 0x3c, 0x78, 0xf1, 0xe3, 0xc7,
    0x8f, 0x1e, 0x3f, 0xef, 0x80,

    /* U+0050 "P" */
    0xfb, 0xfc, 0xf3, 0xcf, 0x3c, 0xff, 0xfb, 0xc,
    0x30, 0xc3, 0x0,

    /* U+0051 "Q" */
    0x7d, 0xff, 0x1e, 0x3c, 0x78, 0xf1, 0xe3, 0xc7,
    0x8f, 0x1e, 0x3f, 0xef, 0xc0, 0x80,

    /* U+0052 "R" */
    0xfb, 0xfc, 0xf3, 0xcf, 0x3f, 0xbe, 0xcf, 0x3c,
    0xf3, 0xcf, 0x30,

    /* U+0053 "S" */
    0x7b, 0xfc, 0xf3, 0xc3, 0x87, 0xe, 0x1c, 0x3c,
    0xf3, 0xfd, 0xe0,

    /* U+0054 "T" */
    0xff, 0xfc, 0xc1, 0x83, 0x6, 0xc, 0x18, 0x30,
    0x60, 0xc1, 0x83, 0x6, 0x0,

    /* U+0055 "U" */
    0xc7, 0x8f, 0x1e, 0x3c, 0x78, 0xf1, 0xe3, 0xc7,
    0x8f, 0x1e, 0x3f, 0xef, 0x80,

    /* U+0056 "V" */
    0xe3, 0xe3, 0x66, 0x66, 0x66, 0x66, 0x66, 0x76,
    0x36, 0x3c, 0x3c, 0x3c, 0x3c, 0x3c,

    /* U+0057 "W" */
    0xc6, 0x7c, 0xcd, 0xb9, 0xb7, 0x36, 0xe4, 0xdd,
    0x9b, 0xb3, 0x7e, 0x6b, 0xcd, 0x79, 0xef, 0x1d,
    0xe3, 0xbc, 0x77, 0x0,

    /* U+0058 "X" */
    0x63, 0x63, 0x76, 0x36, 0x36, 0x3c, 0x1c, 0x1c,
    0x3c, 0x36, 0x76, 0x66, 0x67, 0xe3,

    /* U+0059 "Y" */
    0xe3, 0x66, 0x66, 0x66, 0x34, 0x3c, 0x3c, 0x3c,
    0x18, 0x18, 0x18, 0x18, 0x18, 0x18,

    /* U+005A "Z" */
    0xff, 0xf0, 0xc6, 0x18, 0x63, 0xc, 0x61, 0x86,
    0x30, 0xff, 0xf0,

    /* U+0061 "a" */
    0x3c, 0x3c, 0x3c, 0x3c, 0x3c, 0x3e, 0x66, 0x66,
    0x66, 0x66, 0x7e, 0x7f, 0xe7, 0xc3,

    /* U+0062 "b" */
    0xfd, 0xff, 0x1e, 0x3c, 0x78, 0xff, 0x7e, 0xc7,
    0x8f, 0x1e, 0x3f, 0xff, 0x80,

    /* U+0063 "c" */
    0x7d, 0xff, 0x1e, 0x3c, 0x78, 0x30, 0x60, 0xc1,
    0x8f, 0x1e, 0x3f, 0xef, 0x80,

    /* U+0064 "d" */
    0xfd, 0xff, 0x1e, 0x3c, 0x78, 0xf1, 0xe3, 0xc7,
    0x8f, 0x1e, 0x3f, 0xff, 0x80,

    /* U+0065 "e" */
    0xff, 0xfc, 0x30, 0xc3, 0xf, 0xbe, 0xc3, 0xc,
    0x30, 0xff, 0xf0,

    /* U+0066 "f" */
    0xff, 0xfc, 0x30, 0xc3, 0xf, 0xbe, 0xc3, 0xc,
    0x30, 0xc3, 0x0,

    /* U+0067 "g" */
    0x7d, 0xff, 0x1e, 0x3c, 0x78, 0x33, 0xe7, 0xc7,
    0x8f, 0x1e, 0x3f, 0xef, 0x80,

    /* U+0068 "h" */
    0xc7, 0x8f, 0x1e, 0x3c, 0x78, 0xff, 0xff, 0xc7,
    0x8f, 0x1e, 0x3c, 0x78, 0xc0,

    /* U+0069 "i" */
    0xff, 0xff, 0xff, 0xf0,

    /* U+006A "j" */
    0x33, 0x33, 0x33, 0x33, 0x33, 0x33, 0xfe,

    /* U+006B "k" */
    0xc7, 0x9b, 0x36, 0xcd, 0x9e, 0x3c, 0x7c, 0xf9,
    0xb3, 0x76, 0x6c, 0xd8, 0xc0,

    /* U+006C "l" */
    0xc3, 0xc, 0x30, 0xc3, 0xc, 0x30, 0xc3, 0xc,
    0x30, 0xff, 0xf0,

    /* U+006D "m" */
    0xe3, 0xf1, 0xf8, 0xfe, 0x7f, 0x7f, 0xbf, 0xdf,
    0xaf, 0xd5, 0xee, 0xf7, 0x7b, 0xbd, 0xde, 0xec,

    /* U+006E "n" */
    0xe7, 0xcf, 0x9f, 0xbf, 0x7e, 0xf7, 0xef, 0xdf,
    0xbf, 0x3e, 0x7c, 0xf8, 0xc0,

    /* U+006F "o" */
    0x7d, 0xff, 0x1e, 0x3c, 0x78, 0xf1, 0xe3, 0xc7,
    0x8f, 0x1e, 0x3f, 0xef, 0x80,

    /* U+0070 "p" */
    0xfb, 0xfc, 0xf3, 0xcf, 0x3c, 0xff, 0xfb, 0xc,
    0x30, 0xc3, 0x0,

    /* U+0071 "q" */
    0x7d, 0xff, 0x1e, 0x3c, 0x78, 0xf1, 0xe3, 0xc7,
    0x8f, 0x1e, 0x3f, 0xef, 0xc0, 0x80,

    /* U+0072 "r" */
    0xfb, 0xfc, 0xf3, 0xcf, 0x3f, 0xbe, 0xcf, 0x3c,
    0xf3, 0xcf, 0x30,

    /* U+0073 "s" */
    0x7b, 0xfc, 0xf3, 0xc3, 0x87, 0xe, 0x1c, 0x3c,
    0xf3, 0xfd, 0xe0,

    /* U+0074 "t" */
    0xff, 0xfc, 0xc1, 0x83, 0x6, 0xc, 0x18, 0x30,
    0x60, 0xc1, 0x83, 0x6, 0x0,

    /* U+0075 "u" */
    0xc7, 0x8f, 0x1e, 0x3c, 0x78, 0xf1, 0xe3, 0xc7,
    0x8f, 0x1e, 0x3f, 0xef, 0x80,

    /* U+0076 "v" */
    0xe3, 0xe3, 0x66, 0x66, 0x66, 0x66, 0x66, 0x76,
    0x36, 0x3c, 0x3c, 0x3c, 0x3c, 0x3c,

    /* U+0077 "w" */
    0xc6, 0x7c, 0xcd, 0xb9, 0xb7, 0x36, 0xe4, 0xdd,
    0x9b, 0xb3, 0x7e, 0x6b, 0xcd, 0x79, 0xef, 0x1d,
    0xe3, 0xbc, 0x77, 0x0,

    /* U+0078 "x" */
    0x63, 0x63, 0x76, 0x36, 0x36, 0x3c, 0x1c, 0x1c,
    0x3c, 0x36, 0x76, 0x66, 0x67, 0xe3,

    /* U+0079 "y" */
    0xe3, 0x66, 0x66, 0x66, 0x34, 0x3c, 0x3c, 0x3c,
    0x18, 0x18, 0x18, 0x18, 0x18, 0x18,

    /* U+007A "z" */
    0xff, 0xf0, 0xc6, 0x18, 0x63, 0xc, 0x61, 0x86,
    0x30, 0xff, 0xf0,

    /* U+00DC "Ü" */
    0x6c, 0xd8, 0x6, 0x3c, 0x78, 0xf1, 0xe3, 0xc7,
    0x8f, 0x1e, 0x3c, 0x78, 0xf1, 0xff, 0x7c
};


/*---------------------
 *  GLYPH DESCRIPTION
 *--------------------*/

static const lv_font_fmt_txt_glyph_dsc_t glyph_dsc[] = {
    {.bitmap_index = 0, .adv_w = 0, .box_w = 0, .box_h = 0, .ofs_x = 0, .ofs_y = 0} /* id = 0 reserved */,
    {.bitmap_index = 0, .adv_w = 127, .box_w = 7, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 13, .adv_w = 127, .box_w = 4, .box_h = 14, .ofs_x = 2, .ofs_y = 0},
    {.bitmap_index = 20, .adv_w = 127, .box_w = 6, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 31, .adv_w = 127, .box_w = 6, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 42, .adv_w = 127, .box_w = 7, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 55, .adv_w = 127, .box_w = 6, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 66, .adv_w = 127, .box_w = 7, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 79, .adv_w = 127, .box_w = 7, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 92, .adv_w = 127, .box_w = 7, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 105, .adv_w = 127, .box_w = 7, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 118, .adv_w = 130, .box_w = 8, .box_h = 14, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 132, .adv_w = 130, .box_w = 7, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 145, .adv_w = 124, .box_w = 7, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 158, .adv_w = 131, .box_w = 7, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 171, .adv_w = 118, .box_w = 6, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 182, .adv_w = 110, .box_w = 6, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 193, .adv_w = 125, .box_w = 7, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 206, .adv_w = 137, .box_w = 7, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 219, .adv_w = 61, .box_w = 2, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 223, .adv_w = 82, .box_w = 4, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 230, .adv_w = 132, .box_w = 7, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 243, .adv_w = 108, .box_w = 6, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 254, .adv_w = 173, .box_w = 9, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 270, .adv_w = 137, .box_w = 7, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 283, .adv_w = 127, .box_w = 7, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 296, .adv_w = 122, .box_w = 6, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 307, .adv_w = 127, .box_w = 7, .box_h = 15, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 321, .adv_w = 129, .box_w = 6, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 332, .adv_w = 120, .box_w = 6, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 343, .adv_w = 114, .box_w = 7, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 356, .adv_w = 127, .box_w = 7, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 369, .adv_w = 129, .box_w = 8, .box_h = 14, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 383, .adv_w = 180, .box_w = 11, .box_h = 14, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 403, .adv_w = 138, .box_w = 8, .box_h = 14, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 417, .adv_w = 127, .box_w = 8, .box_h = 14, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 431, .adv_w = 118, .box_w = 6, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 442, .adv_w = 130, .box_w = 8, .box_h = 14, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 456, .adv_w = 130, .box_w = 7, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 469, .adv_w = 124, .box_w = 7, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 482, .adv_w = 131, .box_w = 7, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 495, .adv_w = 118, .box_w = 6, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 506, .adv_w = 110, .box_w = 6, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 517, .adv_w = 125, .box_w = 7, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 530, .adv_w = 137, .box_w = 7, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 543, .adv_w = 61, .box_w = 2, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 547, .adv_w = 82, .box_w = 4, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 554, .adv_w = 132, .box_w = 7, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 567, .adv_w = 108, .box_w = 6, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 578, .adv_w = 173, .box_w = 9, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 594, .adv_w = 137, .box_w = 7, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 607, .adv_w = 127, .box_w = 7, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 620, .adv_w = 121, .box_w = 6, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 631, .adv_w = 127, .box_w = 7, .box_h = 15, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 645, .adv_w = 129, .box_w = 6, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 656, .adv_w = 120, .box_w = 6, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 667, .adv_w = 114, .box_w = 7, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 680, .adv_w = 127, .box_w = 7, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 693, .adv_w = 129, .box_w = 8, .box_h = 14, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 707, .adv_w = 180, .box_w = 11, .box_h = 14, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 727, .adv_w = 138, .box_w = 8, .box_h = 14, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 741, .adv_w = 127, .box_w = 8, .box_h = 14, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 755, .adv_w = 118, .box_w = 6, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 766, .adv_w = 127, .box_w = 7, .box_h = 17, .ofs_x = 1, .ofs_y = 0}
};

/*---------------------
 *  CHARACTER MAPPING
 *--------------------*/



/*Collect the unicode lists and glyph_id offsets*/
static const lv_font_fmt_txt_cmap_t cmaps[] =
{
    {
        .range_start = 48, .range_length = 10, .glyph_id_start = 1,
        .unicode_list = NULL, .glyph_id_ofs_list = NULL, .list_length = 0, .type = LV_FONT_FMT_TXT_CMAP_FORMAT0_TINY
    },
    {
        .range_start = 65, .range_length = 26, .glyph_id_start = 11,
        .unicode_list = NULL, .glyph_id_ofs_list = NULL, .list_length = 0, .type = LV_FONT_FMT_TXT_CMAP_FORMAT0_TINY
    },
    {
        .range_start = 97, .range_length = 26, .glyph_id_start = 37,
        .unicode_list = NULL, .glyph_id_ofs_list = NULL, .list_length = 0, .type = LV_FONT_FMT_TXT_CMAP_FORMAT0_TINY
    },
    {
        .range_start = 220, .range_length = 1, .glyph_id_start = 63,
        .unicode_list = NULL, .glyph_id_ofs_list = NULL, .list_length = 0, .type = LV_FONT_FMT_TXT_CMAP_FORMAT0_TINY
    }
};

/*-----------------
 *    KERNING
 *----------------*/


/*Map glyph_ids to kern left classes*/
static const uint8_t kern_left_class_mapping[] =
{
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 1, 2, 3, 4, 0,
    5, 4, 0, 0, 0, 6, 7, 0,
    0, 4, 8, 9, 10, 11, 12, 0,
    13, 14, 15, 16, 0, 17, 2, 3,
    4, 0, 5, 4, 0, 0, 0, 6,
    7, 0, 0, 4, 8, 9, 10, 11,
    12, 0, 13, 14, 15, 16, 0, 0
};

/*Map glyph_ids to kern right classes*/
static const uint8_t kern_right_class_mapping[] =
{
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 2, 0, 0,
    0, 2, 0, 0, 3, 0, 0, 0,
    0, 2, 0, 4, 0, 5, 6, 7,
    8, 9, 10, 11, 12, 1, 0, 2,
    0, 0, 0, 2, 0, 0, 3, 0,
    0, 0, 0, 2, 0, 4, 0, 5,
    6, 7, 8, 9, 10, 11, 12, 7
};

/*Kern values between classes*/
static const int8_t kern_class_values[] =
{
    0, 0, 0, 0, 0, 0, 0, -8,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, -1, 0, -1, -5, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, -4, -4, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, -5, -5, 0,
    -4, 0, -6, 0, 0, 0, 0, 0,
    0, 0, 0, -3, 0, -2, 0, -2,
    -2, 0, -1, 0, 0, 0, 0, 0,
    0, 0, 2, 0, 0, -16, 0, -11,
    -5, 0, -20, 0, -4, 0, -6, 0,
    0, 0, 0, 0, 0, -4, -1, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, -4, 0, 0, 0, 0, 0,
    0, 0, 0, -1, 0, 0, -3, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, -3, -2, 0, -12, 0, -10, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    -8, 0, -8, 0, 0, 0, 0, 0,
    0, 0, 0, 0, -5, 0, -4, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, -5, 0, -5, -3, 0, 0, 0,
    0, 0, 0, 0, -16, -5, -11, -5,
    -2, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, -12, 0, -8,
    -5, 0, -16, 0
};


/*Collect the kern class' data in one place*/
static const lv_font_fmt_txt_kern_classes_t kern_classes =
{
    .class_pair_values   = kern_class_values,
    .left_class_mapping  = kern_left_class_mapping,
    .right_class_mapping = kern_right_class_mapping,
    .left_class_cnt      = 17,
    .right_class_cnt     = 12,
};

/*--------------------
 *  ALL CUSTOM DATA
 *--------------------*/

#if LVGL_VERSION_MAJOR == 8
/*Store all the custom data of the font*/
static  lv_font_fmt_txt_glyph_cache_t cache;
#endif

#if LVGL_VERSION_MAJOR >= 8
static const lv_font_fmt_txt_dsc_t font_dsc = {
#else
static lv_font_fmt_txt_dsc_t font_dsc = {
#endif
    .glyph_bitmap = glyph_bitmap,
    .glyph_dsc = glyph_dsc,
    .cmaps = cmaps,
    .kern_dsc = &kern_classes,
    .kern_scale = 16,
    .cmap_num = 4,
    .bpp = 1,
    .kern_classes = 1,
    .bitmap_format = 0,
#if LVGL_VERSION_MAJOR == 8
    .cache = &cache
#endif

};



/*-----------------
 *  PUBLIC FONT
 *----------------*/

/*Initialize a public general font descriptor*/
#if LVGL_VERSION_MAJOR >= 8
const lv_font_t BEBAS = {
#else
lv_font_t BEBAS = {
#endif
    .get_glyph_dsc = lv_font_get_glyph_dsc_fmt_txt,    /*Function pointer to get glyph's data*/
    .get_glyph_bitmap = lv_font_get_bitmap_fmt_txt,    /*Function pointer to get glyph's bitmap*/
    .line_height = 18,          /*The maximum line height required by the font*/
    .base_line = 1,             /*Baseline measured from the bottom of the line*/
#if !(LVGL_VERSION_MAJOR == 6 && LVGL_VERSION_MINOR == 0)
    .subpx = LV_FONT_SUBPX_NONE,
#endif
#if LV_VERSION_CHECK(7, 4, 0) || LVGL_VERSION_MAJOR >= 8
    .underline_position = -2,
    .underline_thickness = 1,
#endif
    .static_bitmap = 0,
    .dsc = &font_dsc,          /*The custom font data. Will be accessed by `get_glyph_bitmap/dsc` */
#if LV_VERSION_CHECK(8, 2, 0) || LVGL_VERSION_MAJOR >= 9
    .fallback = NULL,
#endif
    .user_data = NULL,
};



#endif /*#if BEBAS*/
