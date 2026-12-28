/* compiler: 1.2/base */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x7e];
    s16 unk_7e;
} Unk1;

typedef struct {
    u8 unk_00[0x5040];
    u32 unk_5034;
} Obj;
s32 func_02104bdc(void) {
    Obj *base;
    u8 *t;
    u32 *u;
    s32 ret;
    Unk1 *p;
    s32 v;
    s32 r6;

    base = (Obj *) data_0215ec98;
    t    = (u8 *) ((u32) (u8 *) base + 0x1df0);
    u    = (u32 *) ((u32) t + 0x294);
    ret  = 1;
    if (base->unk_5034 == 0) {
        p = (Unk1 *) data_0215ca54;
        v = p->unk_7e;
        if (v >= 0) {
            if (*u != 0) {
                ret = 0;
            } else {
                r6 = func_02111964(0, v);
                if (func_021111ac() != 0) {
                    v = func_02111984(*(s16 *) ((u8 *) func_02111680(0, v) + 4));
                    func_02111298();
                    func_02111840(v, ret, 0x1a, r6, 2);
                    func_02114dfc(ret, 0x1a, 2);
                }
            }
        }
    }
    return ret;
}
