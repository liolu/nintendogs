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
void func_02006a30(s32 *, s32 *, s32 *);
void func_01ff832c(s32, s32 *, s32 *, s32);
s32 func_020be240(void);
s32 func_01ffdb08(s16);
s32 func_02028130(s32);
s32 func_02033f14(void);
s32 func_02067898(s32, s32);
s32 func_02068078(s32, s32);
void func_020ca904(Obj *dst, s32 *src, s32 arg2) {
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
    g1                   = data_02142e44;
    func_02006a30(v, v, &data_02142e44);
    w[0] = dst->unk_00;
    w[1] = 0;
    w[2] = dst->unk_08;
    func_01ff832c(g1, v, w, (s32) dst + 0xC);
    dst->unk_18 = 0;
    dst->unk_1c = 0x1000;
    dst->unk_20 = 0;
    min         = 0x64000;
    count       = 0;
    max         = 0;
    for (i = 0; i < 3; i++) {
        r = func_01ffdb08((s16) i);
        if (r != 0) {
            n = func_02028130(r);
            if (min > n) {
                min = n;
            }
            count++;
            if (max < n) {
                max = n;
            }
        }
    }
    res = func_020be240();
    t   = func_02033f14() / 2;
    if (count == 3) {
        val         = t * 7 / 6;
        dst->unk_04 = data_02142cac + (s32) (((s64) data_02142ca8 * val + 0x800) >> 12);
    } else if (count == 2) {
        val         = t * 3 / 2;
        dst->unk_04 = data_02142cb4 + (s32) (((s64) data_02142cb0 * val + 0x800) >> 12);
    } else {
        val         = t * 2;
        dst->unk_04 = data_02142cbc + (s32) (((s64) data_02142cb8 * val + 0x800) >> 12);
    }
    x = (s32) (((s64) func_02068078(func_02067898(val, arg2), res) * 0x1680000 + 0x80000) >> 20);
    if (x < data_02142cc4) {
        x = data_02142cc4;
    }
    if (x > data_02142cc0) {
        x = data_02142cc0;
    }
    dst->unk_24 = x;
}
