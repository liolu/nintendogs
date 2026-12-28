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
void func_02006aa0(s32 *, s32 *, s32 *);
void func_01ff832c(s32, s32 *, s32 *, s32);
s32 func_020931a4(void);
s32 func_01ffdb08(s32);
s32 func_020281a0(s32);
s32 func_0206805c(s32, s32);
s32 func_0206883c(s32, s32);
void func_0209ed64(Obj *dst, s32 *src, s32 arg2, s32 arg3) {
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
    g1                   = data_0213f5c4;
    func_02006aa0(v, v, &data_0213f5c4);
    w[0] = dst->unk_00;
    w[1] = 0;
    w[2] = dst->unk_08;
    func_01ff832c(g1, v, w, (s32) dst + 0xC);
    dst->unk_18 = 0;
    dst->unk_1c = 0x1000;
    dst->unk_20 = 0;
    res         = func_020931a4();
    t           = func_020281a0(func_01ffdb08(arg3));
    t           = (t * 2) / 2;
    g2          = data_0213f5c0;
    g3          = data_0213f540;
    t           = (s32) (((s64) t * g3 + 0x800) >> 12);
    dst->unk_04 = g2 + (s32) (((s64) data_0213f5b8 * t + 0x800) >> 12);
    dst->unk_24 = (s32) (((s64) func_0206883c(func_0206805c(t, arg2), res) * 0x1680000 + 0x80000) >> 20);
}
