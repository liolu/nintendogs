/* compiler: 1.2/base */
/* func_ov005_02161644 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef s32 fx32;
typedef s64 fx64;
typedef u16 GXRgb;

extern fx32 func_02067ca0(fx32 a, fx32 b);

GXRgb func_ov005_0215f704(fx32 v) {
    fx32 t;
    u8 r;
    u8 g;
    u8 b;

    if (v < 205) {
        return 0x3e32;
    }
    if (v < 0x99a) {
        t = func_02067ca0(v - 205, 0x8cd);
        r = ((s32) ((((fx32) (((fx64) (t) * (0xd000) + 0x800LL) >> 12))) >> 12)) + 18;
        g = ((s32) ((((fx32) (((fx64) (t) * (0xe000) + 0x800LL) >> 12))) >> 12)) + 17;
        b = ((s32) ((((fx32) (((fx64) (t) * (0x10000) + 0x800LL) >> 12))) >> 12)) + 15;
        return ((GXRgb) (((r) << 0) | ((g) << 5) | ((b) << 10)));
    }
    return 0x7fff;
}
