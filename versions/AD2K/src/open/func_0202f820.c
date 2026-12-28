#include "m2c.h"

typedef struct {
    u8 unk_00[0x9e8];
    u8 *unk_9e8;
} Obj;

typedef struct {
    s32 x[3];
} S12;

s32 func_02004ca0(s32 *arg0, s32 *arg1);
void func_020bd0ec(s32 *arg0);

s32 func_0202f820(Obj *arg0, u8 *arg1, s32 arg2) {
    S12 a;
    S12 b;
    s32 r;
    s32 t;
    s32 v;
    s32 d;

    func_020bd0ec(a.x);
    b = *(S12 *) (arg1 + 0xBC);
    r = func_02004ca0(a.x, b.x);
    v = *(s16 *) (arg0->unk_9e8 + 0x2A);
    t = (s32) ((u32) v * 0x52) + 0x3C000;
    if (arg2 != 0) {
        t -= 0x32000;
    } else {
        t += 0x8000;
    }
    d = (s32) (((s64) t * t + 0x800) >> 12);
    if (r > d) {
        return 1;
    }
    if (arg2 != 0 && r > 0x2710000) {
        return 1;
    }
    return 0;
}
