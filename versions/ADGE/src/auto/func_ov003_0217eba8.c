/* compiler: 1.2/base */
/* func_ov003_02180b08 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0215a04c;

extern s32 func_02028114(u8 *p);
extern s32 func_0202517c(u8 *p, u32 a, s32 b);
extern void func_0202507c(u8 *p, u32 a, u32 b, s32 c);
extern s32 func_0203535c(u8 *p);
extern s32 func_020382c4(u8 *p);
extern void func_0203e5e8(u8 *p, u32 a);

void func_ov003_0217eba8(u8 *p) {
    s32 v;
    s32 r;

    v = func_02028114(p);
    r = func_0202517c(p, 23, -((s32) (((s64) (v) * (-249) + 0x800) >> 12)));
    if (r == 0) {
        v = func_02028114(p);
        func_0202507c(p, 24, 45, -((s32) (((s64) (v) * (74) + 0x800) >> 12)));
    }
    if (func_0203535c(p) == 0) {
        return;
    }
    if (*(u16 *) data_0215a04c == 1 || *(u16 *) data_0215a04c == 4) {
        func_0203e5e8(p, 0x3ab);
        return;
    }
    switch (func_020382c4(p)) {
        case 0:
            func_0203e5e8(p, 0x3ab);
            return;
        case 1:
            func_0203e5e8(p, 0x3ad);
            return;
        case 2:
            func_0203e5e8(p, 0x3ae);
            return;
        case 3:
            func_0203e5e8(p, 0x3af);
            return;
    }
}
