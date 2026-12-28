#include "m2c.h"
s32 func_0207385c(s32, s32);
s32 func_020737b8(s32);
s32 _s32_div_f(s32);
s32 func_02006d34(s32 arg0) {
    s32 t;
    s32 a;
    s32 b;
    s32 c;

    if (arg0 <= 0) {
        return 0;
    }
    if (arg0 >= 0x1000) {
        return 0x1000;
    }
    t = arg0 - 0x800;
    a = (s32) ((((s64) t << 13) + 0x800) >> 12);
    b = (s32) (((s64) a * a + 0x800) >> 12);
    c = (s32) (((s64) b * a + 0x800) >> 12);
    return (s32) ((((s64) c << 11) + 0x800) >> 12) + 0x800;
}
