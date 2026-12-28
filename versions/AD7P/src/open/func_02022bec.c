#include "m2c.h"

typedef struct {
    u8 unk_00[0xa3];
    u8 unk_a3;
    u8 unk_a4;
    u8 unk_a5;
    u8 unk_a6;
    u8 unk_a7[0x49];
    s16 unk_f0;
    s16 unk_f2;
    u8 unk_f4[0x2e];
    u16 unk_122;
} Obj;
void func_02022bec(Obj *arg0) {
    s32 a;
    s16 b;
    u8 c;
    u8 d;

    if (arg0->unk_a3 == 0) {
        return;
    }
    a = arg0->unk_f2 + 0xC;
    c = arg0->unk_a6;
    b = arg0->unk_f0;
    if (b != a) {
        return;
    }
    d = arg0->unk_a5;
    if (d == c) {
        arg0->unk_122 += 1;
    }
}
