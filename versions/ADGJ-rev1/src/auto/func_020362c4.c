/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0203679c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

static inline u8 SwapByte(u32 v, vu8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}

extern void func_02069634(s32 *a, s32 *b, s32 *c);
extern void func_020271b0(u8 *p, s32 *a, u32 n);
extern void func_01ff810c(s32 *a, s32 *b, s32 *c);
extern s32 func_02009d50(s32 *a, s32 *b, s32 *c);
extern s32 func_020695f0(s32 *a, s32 *b);
extern s32 func_02009c88(s32 *a, s32 *b, s32 *c);

void func_020362c4(u8 *p) {
    s32 v1[12];
    s32 a3[3];
    s32 v2[3];
    s32 r;
    s32 x;
    s32 y;

    func_02069634((s32 *) (p + 0x3d8), (s32 *) (p + 0x2a0), a3);
    func_020271b0(p, v1, 12);
    func_01ff810c(v1, (s32 *) (p + 0x1e0), v1);
    v2[0] = v1[0];
    v2[1] = v1[1];
    v2[2] = v1[2];
    if (*(s8 *) (p + 0xac) >= 10) {
        SwapByte(0, (vu8 *) (p + 0xaf));
    } else {
        r = func_02009d50(a3, (s32 *) (p + 0x1a4), (s32 *) (p + 0x18c));
        SwapByte(r, (vu8 *) (p + 0xaf));
    }
    x = *(s8 *) (p + 0xaf);
    switch (x) {
        case 0:
            y = *(s8 *) (p + 0xae);
            switch (y) {
                case 1:
                    SwapByte(5, (vu8 *) (p + 0xae));
                    return;
                case 2:
                    SwapByte(6, (vu8 *) (p + 0xae));
                    return;
                case 4:
                    r = func_02009c88(v2, (s32 *) (p + 0x1a4), (s32 *) (p + 0x18c));
                    if (r == 0) {
                        r = SwapByte(0, (vu8 *) (p + 0xae));
                    }
                    return;
                case 5:
                case 6:
                    r = func_020695f0(v2, (s32 *) (p + 0x1a4));
                    if (r > 0) {
                        r = SwapByte(4, (vu8 *) (p + 0xae));
                    }
                    return;
                default:
                    goto fin;
            }
        case 1:
            y = *(s8 *) (p + 0xae);
            switch (y) {
                case 0:
                    SwapByte(4, (vu8 *) (p + 0xae));
                    return;
                case 2:
                    SwapByte(6, (vu8 *) (p + 0xae));
                    return;
                case 4:
                    r = func_020695f0(v2, (s32 *) (p + 0x18c));
                    if (r > 0) {
                        r = SwapByte(1, (vu8 *) (p + 0xae));
                    }
                    return;
                case 5:
                    SwapByte(1, (vu8 *) (p + 0xae));
                    return;
                case 6:
                    r = func_02009c88(v2, (s32 *) (p + 0x1a4), (s32 *) (p + 0x18c));
                    if (r == 0) {
                        r = SwapByte(4, (vu8 *) (p + 0xae));
                    }
                    return;
                default:
                    goto fin;
            }
        case 2:
            y = *(s8 *) (p + 0xae);
            switch (y) {
                case 0:
                    SwapByte(4, (vu8 *) (p + 0xae));
                    return;
                case 1:
                    SwapByte(5, (vu8 *) (p + 0xae));
                    return;
                case 4:
                    r = func_020695f0(v2, (s32 *) (p + 0x18c));
                    if (r < 0) {
                        r = SwapByte(2, (vu8 *) (p + 0xae));
                    }
                    return;
                case 5:
                    r = func_02009c88(v2, (s32 *) (p + 0x1a4), (s32 *) (p + 0x18c));
                    if (r == 0) {
                        r = SwapByte(4, (vu8 *) (p + 0xae));
                    }
                    return;
                case 6:
                    SwapByte(2, (vu8 *) (p + 0xae));
                    return;
                default:
                    goto fin;
            }
        default:
            return;
    }
fin:
    return;
}
