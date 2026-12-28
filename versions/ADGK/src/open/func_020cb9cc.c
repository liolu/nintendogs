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
s32 func_01ffd77c(s16);
s32 func_02023200(s32);
s32 func_0202efe4(void);
s32 func_020630bc(s32, s32);
s32 func_0206389c(s32, s32);
void func_020cb9cc(Obj *dst, s32 *src, s32 arg2) {
    typedef struct {
        s32 w[3];
    } Copy3;
    s32 v[3];
    s32 w[3];
    s32 i;
    s32 min;
    s32 count;
    s32 max;
    s32 g1;
    s32 res;
    s32 t;
    s32 val;
    s32 x;
    s32 r;
    s32 n;

    *(Copy3 *) (s32) dst = *(Copy3 *) src;
    v[0]                 = -dst->unk_00;
    v[1]                 = 0;
    v[2]                 = -dst->unk_08;
    g1                   = data_021450a0;
    func_02089b64(v, v, &data_021450a0);
    w[0] = dst->unk_00;
    w[1] = 0;
    w[2] = dst->unk_08;
    func_01ffdde8(g1, v, w, (s32) dst + 0xC);
    dst->unk_18 = 0;
    dst->unk_1c = 0x1000;
    dst->unk_20 = 0;
    min         = 0x64000;
    count       = 0;
    max         = 0;
    for (i = 0; i < 3; i++) {
        r = func_01ffd77c((s16) i);
        if (r != 0) {
            n = func_02023200(r);
            if (min > n) {
                min = n;
            }
            count++;
            if (max < n) {
                max = n;
            }
        }
    }
    res = func_020bf308();
    t   = func_0202efe4() / 2;
    if (count == 3) {
        val         = t * 7 / 6;
        dst->unk_04 = data_02144f08 + (s32) (((s64) data_02144f04 * val + 0x800) >> 12);
    } else if (count == 2) {
        val         = t * 3 / 2;
        dst->unk_04 = data_02144f10 + (s32) (((s64) data_02144f0c * val + 0x800) >> 12);
    } else {
        val         = t * 2;
        dst->unk_04 = data_02144f18 + (s32) (((s64) data_02144f14 * val + 0x800) >> 12);
    }
    x = (s32) (((s64) func_0206389c(func_020630bc(val, arg2), res) * 0x1680000 + 0x80000) >> 20);
    if (x < data_02144f20) {
        x = data_02144f20;
    }
    if (x > data_02144f1c) {
        x = data_02144f1c;
    }
    dst->unk_24 = x;
}
