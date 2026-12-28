#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 unk_0c[0xc];
    s32 unk_18;
    s32 unk_1c;
    s32 unk_20;
    s32 unk_24;
} Obj;
void func_020069bc(s32 *, s32 *, s32 *);
void func_01ff832c(s32, s32 *, s32 *, s32);
s32 func_021081c0(void);
s32 func_01ffda04(s32);
s32 func_020280f8(s32);
s32 func_02069098(s32, s32);
s32 func_02069878(s32, s32);
void func_02113950(Obj *dst, s32 *src, s32 arg2, s32 arg3) {
    typedef struct {
        s32 w[3];
    } Copy3;
    s32 v[3];
    s32 w[3];
    s32 g1;
    s32 g2;
    s32 g3;
    s32 t;
    s32 res;

    *(Copy3 *) (s32) dst = *(Copy3 *) src;
    v[0]                 = -dst->unk_00;
    v[1]                 = 0;
    v[2]                 = -dst->unk_08;
    g1                   = data_02148f10;
    func_020069bc(v, v, &data_02148f10);
    w[0] = dst->unk_00;
    w[1] = 0;
    w[2] = dst->unk_08;
    func_01ff832c(g1, v, w, (s32) dst + 0xC);
    dst->unk_18 = 0;
    dst->unk_1c = 0x1000;
    dst->unk_20 = 0;
    res         = func_021081c0();
    t           = func_020280f8(func_01ffda04(arg3));
    t           = (t * 2) / 2;
    g2          = data_02148f0c;
    g3          = data_02148e8c;
    t           = (s32) (((s64) t * g3 + 0x800) >> 12);
    dst->unk_04 = g2 + (s32) (((s64) data_02148f04 * t + 0x800) >> 12);
    dst->unk_24 = (s32) (((s64) func_02069878(func_02069098(t, arg2), res) * 0x1680000 + 0x80000) >> 20);
}
