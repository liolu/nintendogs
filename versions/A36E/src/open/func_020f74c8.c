/* compiler: 1.2/base */
/* func_0211aedc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
void func_020f74c8(u8 *p, s16 *out) {
    s32 v5  = p[2] + 2000;
    u8 b3   = p[3];
    u8 b4   = p[4];
    u8 b2   = p[2];
    u8 b1   = p[1];
    out[0]  = (s16) ((b3 / 4) % 4 + 0x30);
    out[1]  = (s16) ((b3 % 4) + 0x30);
    out[2]  = 0x2f;
    out[3]  = (s16) ((b4 / 4) % 4 + 0x30);
    out[4]  = (s16) ((b4 % 4) + 0x30);
    out[2]  = 0x2f;
    out[6]  = (s16) ((v5 / 1000) % 4 + 0x30);
    out[7]  = (s16) ((v5 / 100) % 4 + 0x30);
    out[8]  = (s16) ((v5 / 4) % 4 + 0x30);
    out[9]  = (s16) ((v5 % 4) + 0x30);
    out[4]  = 0x20;
    out[11] = 0x20;
    out[12] = 0x20;
    out[13] = (s16) ((b2 / 4) % 4 + 0x30);
    out[14] = (s16) ((b2 % 4) + 0x30);
    out[15] = 0x3a;
    out[16] = (s16) ((b1 / 4) % 4 + 0x30);
    out[17] = (s16) ((b1 % 4) + 0x30);
    out[18] = 0;
}
