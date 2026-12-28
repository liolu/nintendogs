#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    s16 unk_06;
    s16 unk_08;
    u8 unk_0a[0x6];
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    s16 unk_1c;
    s16 unk_1e;
    s16 unk_20;
    s16 unk_22;
} Obj;
s32 _s32_div_f(s32 dividend, s32 divisor);
s32 func_02098c44(s32 value);
s32 func_020acd54(u32 type, u32 dstAddr, const void *pSrc, u32 szByte);
void func_02007760(Obj *arg0) {
    s32 i;
    s32 v;
    s32 x;
    s32 y;
    s16 *a;

    if (arg0->unk_04 == 0) {
        return;
    }
    if (arg0->unk_04 != 1) {
        return;
    }
    arg0->unk_06 = arg0->unk_06 + 1;
    if (arg0->unk_06 <= arg0->unk_08) {
        x = arg0->unk_18;
        y = x - _s32_div_f(x * arg0->unk_06, arg0->unk_08);
        x = (s32) (((s64) y * y + 0x800) >> 12);

        v = arg0->unk_1e - (y >> 12);
        if (v < 0) {
            v = 0;
        }
        arg0->unk_20 = v;
        v            = arg0->unk_1e + (y >> 12);
        if (v >= 0xC0) {
            v = 0xBF;
        }
        arg0->unk_22 = v;

        a = (s16 *) (u8 *) arg0;
        for (i = 0; i < 0xC0; i++) {
            v = (i - arg0->unk_1e) << 12;
            v = x - (s32) (((s64) v * v + 0x800) >> 12);
            if (v > 0) {
                v           = func_02098c44(v) >> 12;
                a[i + 0x12] = arg0->unk_1c - v;
                if (a[i + 0x12] < 0) {
                    a[i + 0x12] = 0;
                }
                a[i + 0xD2] = arg0->unk_1c + v;
                if (a[i + 0xD2] >= 0x100) {
                    a[i + 0xD2] = 0xFF;
                }
            } else {
                a[i + 0xD2] = arg0->unk_1c;
                a[i + 0x12] = a[i + 0xD2];
            }
        }
        return;
    }
    arg0->unk_04                = 2;
    arg0->unk_10                = 0;
    arg0->unk_14                = 0;
    *(volatile u32 *) 0x4001000 = *(volatile u32 *) 0x4001000 & ~0xE000;
    *(volatile u16 *) 0x4001050 = 0;
    *(volatile u32 *) 0x4001000 = *(volatile u32 *) 0x4001000 & ~0x800;
}
