#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x7e];
    s16 unk_7e;
} Unk1;

typedef struct {
    u8 unk_00[0x5038];
    u32 unk_5034;
} Obj;
s32 func_020e0908(void) {
    Obj *base;
    u8 *t;
    u32 *u;
    s32 ret;
    Unk1 *p;
    s32 v;
    s32 r6;

    base = (Obj *) data_0215b8b4;
    t    = (u8 *) ((u32) (u8 *) base + 0x1df0);
    u    = (u32 *) ((u32) t + 0x294);
    ret  = 1;
    if (base->unk_5034 == 0) {
        p = (Unk1 *) data_0215b894;
        v = p->unk_7e;
        if (v >= 0) {
            if (*u != 0) {
                ret = 0;
            } else {
                r6 = func_020ec2b4(0, v);
                if (func_020eb9a0() != 0) {
                    v = func_020ec2d4(*(s16 *) ((u8 *) func_020ebfd0(0, v) + 4));
                    func_020eba8c();
                    func_020ec190(v, ret, 0x1c, r6, 2);
                    func_020ef74c(ret, 0x1c, 2);
                }
            }
        }
    }
    return ret;
}
