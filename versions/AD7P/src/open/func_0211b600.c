/* compiler: 1.2/base */
/* func_0211b6e8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u16 data_021596f0[];

void func_0211b600(u8 *p, s16 *out) {
    s32 v5  = p[5] + 2000;
    u8 b4   = p[4];
    u8 b3   = p[3];
    u8 b2   = p[2];
    u8 b1   = p[1];
    s16 sep = '/';

    if (data_021596f0[2] == 3) {
        sep = '.';
    }
    out[0]  = (s16) ((b3 / 10) % 10 + 0x30);
    out[1]  = (s16) ((b3 % 10) + 0x30);
    out[2]  = sep;
    out[3]  = (s16) ((b4 / 10) % 10 + 0x30);
    out[4]  = (s16) ((b4 % 10) + 0x30);
    out[5]  = sep;
    out[6]  = (s16) ((v5 / 1000) % 10 + 0x30);
    out[7]  = (s16) ((v5 / 100) % 10 + 0x30);
    out[8]  = (s16) ((v5 / 10) % 10 + 0x30);
    out[9]  = (s16) ((v5 % 10) + 0x30);
    out[10] = 0x20;
    out[11] = 0x20;
    out[12] = 0x20;
    out[13] = (s16) ((b2 / 10) % 10 + 0x30);
    out[14] = (s16) ((b2 % 10) + 0x30);
    out[15] = 0x3a;
    out[16] = (s16) ((b1 / 10) % 10 + 0x30);
    out[17] = (s16) ((b1 % 10) + 0x30);
    out[18] = 0;
}
