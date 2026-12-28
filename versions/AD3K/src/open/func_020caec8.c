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
void func_02089b64(s32 *, s32 *, s32 *);
void func_01ffdde8(s32, s32 *, s32 *, s32);
s32 func_020bf308(void);
s32 func_01ffd77c(s32);
s32 func_02023200(s32);
s32 func_020630bc(s32, s32);
s32 func_0206389c(s32, s32);
void func_020caec8(Obj *dst, s32 *src, s32 arg2, s32 arg3) {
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
    g1                   = data_02144eec;
    func_02089b64(v, v, &data_02144eec);
    w[0] = dst->unk_00;
    w[1] = 0;
    w[2] = dst->unk_08;
    func_01ffdde8(g1, v, w, (s32) dst + 0xC);
    dst->unk_18 = 0;
    dst->unk_1c = 0x1000;
    dst->unk_20 = 0;
    res         = func_020bf308();
    t           = func_02023200(func_01ffd77c(arg3));
    t           = (t * 2) / 2;
    g2          = data_02144ee8;
    g3          = data_02144e68;
    t           = (s32) (((s64) t * g3 + 0x800) >> 12);
    dst->unk_04 = g2 + (s32) (((s64) data_02144ee0 * t + 0x800) >> 12);
    dst->unk_24 = (s32) (((s64) func_0206389c(func_020630bc(t, arg2), res) * 0x1680000 + 0x80000) >> 20);
}
