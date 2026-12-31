/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "ctx.h"

extern s8 data_027c0bb8;
extern u32 data_027c0bc0;
extern int data_027c0bc4;
extern u8 data_02131658[][4][3][3];

u16 func_020fb3b8(s32 kind, s32 part) {
    u8 a[3];
    u8 out[3];
    u8 b[3];
    s8 season;
    u32 frame;
    s32 t;
    s32 i;
    s32 v;

    season = data_027c0bb8;
    if (season == 3 || season == 1) {
        return data_02131658[kind][season][part][0] | (data_02131658[kind][season][part][1] << 5) |
               (data_02131658[kind][season][part][2] << 10);
    }

    frame = data_027c0bc0;
    t     = frame << 7;
    if (frame >= 30) {
        t = (frame - 30) << 7;
    }

    if (data_027c0bc4 == 6) {
        if (frame < 30) {
            a[0] = data_02131658[kind][3][part][0];
            a[1] = data_02131658[kind][3][part][1];
            a[2] = data_02131658[kind][3][part][2];
            b[0] = data_02131658[kind][0][part][0];
            b[1] = data_02131658[kind][0][part][1];
            b[2] = data_02131658[kind][0][part][2];
        } else {
            a[0] = data_02131658[kind][0][part][0];
            a[1] = data_02131658[kind][0][part][1];
            a[2] = data_02131658[kind][0][part][2];
            b[0] = data_02131658[kind][1][part][0];
            b[1] = data_02131658[kind][1][part][1];
            b[2] = data_02131658[kind][1][part][2];
        }
    }
    if (data_027c0bc4 == 18) {
        if (frame < 30) {
            a[0] = data_02131658[kind][1][part][0];
            a[1] = data_02131658[kind][1][part][1];
            a[2] = data_02131658[kind][1][part][2];
            b[0] = data_02131658[kind][2][part][0];
            b[1] = data_02131658[kind][2][part][1];
            b[2] = data_02131658[kind][2][part][2];
        } else {
            a[0] = data_02131658[kind][2][part][0];
            a[1] = data_02131658[kind][2][part][1];
            a[2] = data_02131658[kind][2][part][2];
            b[0] = data_02131658[kind][3][part][0];
            b[1] = data_02131658[kind][3][part][1];
            b[2] = data_02131658[kind][3][part][2];
        }
    }

    for (i = 0; i < 3; i++) {
        v = (a[i] * (0x1000 - t) + b[i] * t) >> 12;
        if (v > 31) {
            v = 31;
        }
        out[i] = v;
    }

    return out[0] | (out[1] << 5) | (out[2] << 10);
}
