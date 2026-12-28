#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    u8 unk_06[0x2];
    s32 unk_08;
    u8 unk_0c[0x10];
    s32 unk_1c;
    u16 unk_20;
    u8 unk_22[0x2];
    s32 unk_24;
    s32 unk_28;
    s32 unk_2c;
} Unk1;

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Obj;
s32 func_0208d4c4(void);
s32 func_0211a6bc(void);
s32 func_0207370c(void *, s32, s32);
u64 func_0208109c(void);
s32 func_02044cfc(void);
void func_0207128c(void *, s32);
void func_02071134(void *, s32, s16);
extern u8 data_0215ba8c[];
extern u8 data_0215bcd0[];
s32 func_02117288(s32 arg0) {
    Unk1 *base;
    u8 *p;
    s16 pitch;
    s16 idx;
    u32 rnd;
    s32 h;

    if (func_0208d4c4() == -0xB) {
        goto fail;
    }
    if (((Obj *) data_0215ba8c)->unk_1c != 0) {
        goto fail;
    }
    base = (Unk1 *) data_0215bcd0;
    idx  = 0;
    for (;;) {
        u16 bit = (u16) (1 << idx);
        if ((base->unk_04 & bit) == 0) {
            base->unk_04 |= bit;
            break;
        }
        idx = (s16) (idx + 1);
        if (idx >= 2) {
            idx = -1;
            break;
        }
    }
    if (idx == -1) {
        goto fail;
    }
    if (base->unk_08 == 0) {
        goto fail;
    }
    p = (u8 *) base + 0xC + idx * 4;
    h = func_0211a6bc();
    func_0207370c(p, h, arg0);
    if (arg0 >= 0x3C) {
        goto done;
    }
    rnd = (u32) func_0208109c();
    switch (arg0) {
        case 1:
        case 0x28:
        case 0x29:
            base->unk_1c = 1;
            base->unk_20 = 0;
            base->unk_24 = (s32) p;
            break;
        case 2:
        case 0x1E:
        case 0x1F:
        case 0x20:
        case 0x2A:
        case 0x30:
        case 0x31:
        case 0x32:
        case 0x33:
        case 0x34:
        case 0x35:
        case 0x36:
        case 0x37:
            base->unk_28 = 1;
            base->unk_2c = (s32) p;
        default:
            rnd   = rnd * 0x10DCD + 1;
            pitch = (s16) (((u16) ((rnd << 16) >> 26)) + 0x40);
            if (func_02044cfc() != -1) {
                pitch = pitch / 3;
            }
            func_0207128c(p, pitch);
            break;
    }
    rnd = rnd * 0x10DCD + 1;
    func_02071134(p, 0xFFFF, ((u16) (((u32) ((u16) rnd * 0x3C)) >> 16)) - 0x1E);

done:
    return idx;

fail:
    return -1;
}
