#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
    u8 unk_14[0x1c];
    u16 unk_30;
    u16 unk_32;
    u8 unk_34[0x840];
    s32 unk_874;
    u16 unk_878;
    u16 unk_87a;
    u8 unk_87c[0x4];
    u16 unk_880;
    u16 unk_882;
    u16 unk_884;
} Obj;

typedef struct {
    s32 quotient;
    s32 remainder;
} DivMod;

void func_020e2ee8(s32 a0, s32 a1, s32 a2);
void func_020e3178(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
DivMod _s32_div_f(s32 a0, s32 a1);
void func_020f32b4(s32 a0, s32 a1, s32 a2, s32 a3);
void func_020f3278(s32 a0, s32 a1, s32 a2, s32 a3);

void func_020edda0(Obj *arg0) {
    s32 i;
    s32 j;
    s32 idx;
    u16 id;
    s32 cnt;
    s32 lim;
    u16 h;
    s32 x;

    arg0->unk_32 = 1;
    func_020e2ee8(0, arg0->unk_10, 0);
    for (i = 0; i < 2; i++) {
        idx = i * 13;
        for (j = 0, x = 2; j < 13; j++, idx++, x += 0x10) {
            id = data_0213ed10[idx];
            if (id == 0) {
                i = 2;
                break;
            }
            func_020e3178(0, arg0->unk_10, x, (i << 4) + 5, id, 1);
        }
    }
    lim = arg0->unk_874 - 2;
    cnt = arg0->unk_30;
    if (cnt >= lim) {
        cnt = lim;
    }
    h             = arg0->unk_880;
    arg0->unk_882 = (arg0->unk_878 << 3) + ((u32) (cnt % h) << 16 >> 12);
    arg0->unk_884 = (arg0->unk_87a << 3) + ((u32) (cnt / h) << 16 >> 12) + 3;
    func_020f32b4(2, 0xE, 0, 0);
    func_020f3278(2, 0xE, (s16) arg0->unk_882, (s16) arg0->unk_884);
}
