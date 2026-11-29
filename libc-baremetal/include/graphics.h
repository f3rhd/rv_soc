/*
 * SPDX-FileCopyrightText: 2026 f3rhd
 *
 * SPDX-License-Identifier: Apache-2.0
 */
#ifndef GRAPIHCS_H
#define GRAPIHCS_H
#define BGR565_BLACK       0x00000000
#define BGR565_WHITE       0xFFFFFFFF
#define BGR565_RED         0x001F001F
#define BGR565_GREEN       0x07E007E0
#define BGR565_BLUE        0xF800F800
#define BGR565_CYAN        0xFFE0FFE0
#define BGR565_MAGENTA     0xF81FF81F
#define BGR565_YELLOW      0x07FF07FF
#define BGR565_ORANGE      0x053F053F
#define BGR565_PINK        0xCDBFCDBF
#define BGR565_GRAY        0x84108410
#define BGR565_DARKGREY    0x42084208
#define BGR565_LIGHTGREY   0xD69AD69A
#define BGR565_NAVY        0x80008000
#define BGR565_DARKGREEN   0x04000400
#define BGR565_DARKCYAN    0x84008400
#define BGR565_MAROON      0x00100010
#define BGR565_PURPLE      0x80108010
#define BGR565_OLIVE       0x04100410
void rv_soc_draw_pixel(unsigned color, int x, int y);
void rv_soc_draw_rectangle(
    unsigned color,
    int x_start,
    int y_start,
    int width,
    int height
);
void rv_soc_draw_triangle(
    unsigned color,
    int hollow,
    int p1_x,
    int p1_y,
    int p2_x,
    int p2_y,
    int p3_x,
    int p3_y
);
void rv_soc_draw_line(
    unsigned color,
    int x_start,
    int y_start,
    int x_end,
    int y_end
);
void rv_soc_draw_circle(
    unsigned color,
    int fill,
    int center_x,
    int center_y,
    int radius
);

#endif
