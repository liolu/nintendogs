#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
    u16 unk_1a;
} Obj;
extern u8 data_02154f24[];
extern u8 data_02154cb8[];
extern void func_0207472c(void *, s32, s32);
extern void func_02072214(void *, s32, s32);
s32 func_020f0eb0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    Obj *base;
    s16 i;
    u16 mask;
    u8 *p;

    base = (Obj *) data_02154f24;
    for (i = 0; i < 4; i = (s16) (i + 1)) {
        mask = (u16) (1 << i);
        if ((base->unk_18 & mask) == 0) {
            base->unk_18 |= mask;
            goto found;
        }
    }
    i = -1;
found:
    if (i != -1) {
        p = (u8 *) base + 0x28 + i * 4;
        func_0207472c(p, arg0, arg1);
        func_02072214(p, arg2, arg3);
        M2C_FIELD((u8 *) base + i * 2, u16 *, 0) = arg0;
        M2C_FIELD((u8 *) base + i * 2, u16 *, 8) = arg1;
        base->unk_1a |= 1 << i;
        M2C_FIELD((u8 *) base + i * 2, u16 *, 0x10) = arg2;
        if (((Unk1 *) data_02154cb8)->unk_1c != 0) {
            func_02072214(p, 0, 0);
        }
    }
    return i;
}
