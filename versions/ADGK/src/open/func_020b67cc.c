#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    u16 unk_06;
    u8 unk_08[0x14];
    s32 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0xe];
    s16 unk_0e;
} Obj;
s16 func_01ffd77c(s16);
s32 func_02023048(s32, s32);
s32 _s32_div_f(s32, s32);
s16 func_020b6a3c(u8 *);
s32 func_020b6970(s32, s16, s16, s16, s16);
void func_020b1684(s32, s32);
void func_020b67cc(Unk1 *arg0) {
    s16 i;
    s32 scale;
    s16 v;
    s16 div;
    s16 sum1;
    s16 sum2;
    s16 sum3;

    scale = (10000 - func_02023048(func_01ffd77c(((Obj *) data_0215ca3c)->unk_0e), 7)) * 10;
    for (i = 0; i < 3; i++) {
        div = 500;
        if (i >= 2) {
            div = 250;
        }
        v = _s32_div_f(scale, div);
        if (v < 0) {
            v = 0;
        }
        ((s16 *) ((u8 *) arg0 + 0x60))[i] = -v;
    }
    sum1 = 0;
    for (i = 0; i < 5; i++) {
        sum1 += ((s16 *) ((u8 *) arg0 + 0x42))[i];
    }
    sum1 += ((s16 *) ((u8 *) arg0 + 0x60))[0];
    if (sum1 < 0) {
        sum1 = 0;
    }
    sum2 = 0;
    for (i = 0; i < 5; i++) {
        sum2 += ((s16 *) ((u8 *) arg0 + 0x4C))[i];
    }
    sum2 += ((s16 *) ((u8 *) arg0 + 0x62))[0];
    if (sum2 < 0) {
        sum2 = 0;
    }
    sum3 = 0;
    for (i = 0; i < 5; i++) {
        sum3 += ((s16 *) ((u8 *) arg0 + 0x56))[i];
    }
    sum3 += ((s16 *) ((u8 *) arg0 + 0x64))[0];
    if (sum3 < 0) {
        sum3 = 0;
    }
    func_020b6970(arg0->unk_1c, func_020b6a3c((u8 *) arg0), sum1, sum2, sum3);
    func_020b1684((s32) (u8 *) arg0, arg0->unk_1c);
    arg0->unk_04 = 0x807;
    arg0->unk_06 = 0;
}
