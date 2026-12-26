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
void func_02006a20(s32 *, s32 *, s32 *);
void func_01ff832c(s32, s32 *, s32 *, s32);
s32 func_020a7e48(void);
s32 func_01ffdb08(s16);
s32 func_02028120(s32);
s32 func_02033bf4(void);
s32 func_02067ca0(s32, s32);
s32 func_02068480(s32, s32);
void func_020b450c(Obj *dst, s32 *src, s32 arg2) {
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
    v[0]           = -dst->unk_00;
    v[1]           = 0;
    v[2]           = -dst->unk_08;
    g1             = data_0213eeb8;
    func_02006a20(v, v, &data_0213eeb8);
    w[0] = dst->unk_00;
    w[1] = 0;
    w[2] = dst->unk_08;
    func_01ff832c(g1, v, w, (s32) dst + 0xC);
    dst->unk_18 = 0;
    dst->unk_1c = 0x1000;
    dst->unk_20 = 0;
    min                         = 0x64000;
    count                       = 0;
    max                         = 0;
    for (i = 0; i < 3; i++) {
        r = func_01ffdb08((s16) i);
        if (r != 0) {
            n = func_02028120(r);
            if (min > n) {
                min = n;
            }
            count++;
            if (max < n) {
                max = n;
            }
        }
    }
    res = func_020a7e48();
    t   = func_02033bf4() / 2;
    if (count == 3) {
        val                        = t * 7 / 6;
        dst->unk_04 = data_0213ed20 + (s32) (((s64) data_0213ed1c * val + 0x800) >> 12);
    } else if (count == 2) {
        val                        = t * 3 / 2;
        dst->unk_04 = data_0213ed28 + (s32) (((s64) data_0213ed24 * val + 0x800) >> 12);
    } else {
        val                        = t * 2;
        dst->unk_04 = data_0213ed30 + (s32) (((s64) data_0213ed2c * val + 0x800) >> 12);
    }
    x = (s32) (((s64) func_02068480(func_02067ca0(val, arg2), res) * 0x1680000 + 0x80000) >> 20);
    if (x < data_0213ed38) {
        x = data_0213ed38;
    }
    if (x > data_0213ed34) {
        x = data_0213ed34;
    }
    dst->unk_24 = x;
}
