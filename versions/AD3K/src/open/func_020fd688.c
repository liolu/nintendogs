#include "m2c.h"

#include "globals.h"

s32 func_021111c0(s32, s32);
s32 func_0206ef30(s32, s32 *);

s32 func_020fd688(s32 arg0, s32 arg1, s32 arg2) {
    u8 *base;
    u8 *p;
    s32 v;
    s32 r;

    base = (u8 *) data_0215ec98 + 0x1df0;
    p    = (u8 *) ((u32) base + 0x528);
    p    = (u8 *) ((u32) p + 0x24);
    r    = func_0206ef30(func_021111c0(arg0, arg1), &v);
    if (r != 0) {
        *(s32 *) (p + 0x10 + arg2 * 4) = v + 0xC;
    } else {
        *(s32 *) (p + 0x10 + arg2 * 4) = 0;
    }
    *(s32 *) p = 1;
    return 1;
}
