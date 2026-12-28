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
s32 func_01ffdb08(s16);
s32 func_020281a0(s32);
s32 func_02033f84(void);
s32 func_0206805c(s32, s32);
s32 func_0206883c(s32, s32);
void func_0209f868(Obj *dst, s32 *src, s32 arg2) {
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
    g1                   = data_0213f778;
    func_02006aa0(v, v, &data_0213f778);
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
            n = func_020281a0(r);
            if (min > n) {
                min = n;
            }
            count++;
            if (max < n) {
                max = n;
            }
        }
    }
    res = func_020931a4();
    t   = func_02033f84() / 2;
    if (count == 3) {
        val         = t * 7 / 6;
        dst->unk_04 = data_0213f5e0 + (s32) (((s64) data_0213f5dc * val + 0x800) >> 12);
    } else if (count == 2) {
        val         = t * 3 / 2;
        dst->unk_04 = data_0213f5e8 + (s32) (((s64) data_0213f5e4 * val + 0x800) >> 12);
    } else {
        val         = t * 2;
        dst->unk_04 = data_0213f5f0 + (s32) (((s64) data_0213f5ec * val + 0x800) >> 12);
    }
    x = (s32) (((s64) func_0206883c(func_0206805c(val, arg2), res) * 0x1680000 + 0x80000) >> 20);
    if (x < data_0213f5f8) {
        x = data_0213f5f8;
    }
    if (x > data_0213f5f4) {
        x = data_0213f5f4;
    }
    dst->unk_24 = x;
}
