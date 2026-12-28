#include "m2c.h"

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
} Unk1;

typedef struct {
    u8 unk_00[0x24];
    s32 f24;
    u8 unk_28[0x88];
    s32 fB0;
    s32 fB4;
    s32 fB8;
    u8 unk_bc[0xD4];
    s32 f190;
    u8 unk_194[0x80];
    s32 f214;
} Obj;

void func_020e4a5c(Obj *arg0, s32 arg1) {
    Unk1 *p;
    s32 b0;
    s32 b4;
    s32 b8;
    s32 sum;
    u32 v;

    p = (Unk1 *) ((s32 *) arg0->f214);
    func_020c7f30(arg0, arg1, 0);
    if (arg0->fB0 > 0x802) {
        arg0->fB0 = 0x802;
    }
    if (arg0->fB4 > 0x802) {
        arg0->fB4 = 0x802;
    }
    if (arg0->fB8 > 0x802) {
        arg0->fB8 = 0x802;
    }
    if (arg0->fB0 < -0x802) {
        arg0->fB0 = -0x802;
    }
    if (arg0->fB4 < -0x802) {
        arg0->fB4 = -0x802;
    }
    if (arg0->fB8 < -0x802) {
        arg0->fB8 = -0x802;
    }
    arg0->fB4 += 0x29;
    b4 = arg0->fB4;
    b0 = arg0->fB0;
    b8 = arg0->fB8;
    if (b4 <= 0) {
        b4 = -b4;
    }
    if (b0 <= 0) {
        b0 = -b0;
    }
    if (b8 <= 0) {
        b8 = -b8;
    }
    sum = b0 + b4 + b8;
    v   = (u32) (((s64) sum * arg0->f24 + 0x800) >> 12);
    if (p->unk_14 == 0) {
        func_0209d790(&arg0->f190, 2, (s32) v);
    }
}
