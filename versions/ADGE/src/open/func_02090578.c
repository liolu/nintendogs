#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Unk2;

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
} Unk1;

typedef struct {
    u8 unk_00[0x1c];
    u16 unk_1c;
    u16 unk_1e;
} Obj;
extern u8 data_0215449c[];
extern u8 data_0215422c[];
extern void func_02073328(void *, s32, s32);
extern void func_02070e7c(void *, s32, s32);
s32 func_02090578(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    Obj *base;
    Unk1 *base2;
    s16 i;
    s16 j;
    u16 mask;
    u8 *p;

    base = (Obj *) data_0215449c;
    for (i = 0; i < 4; i = (s16) (i + 1)) {
        mask = (u16) (1 << i);
        if ((base->unk_1c & mask) != 0 && M2C_FIELD((u8 *) base + i * 2, u16 *, 8) == arg1 &&
            M2C_FIELD((u8 *) base + i * 4, s32 *, 0x28) != 0) {
            base->unk_1e |= mask;
            return i;
        }
    }
    base2 = (Unk1 *) data_0215449c;
    for (j = 0; j < 4; j = (s16) (j + 1)) {
        mask = (u16) (1 << j);
        if ((base2->unk_18 & mask) == 0) {
            base2->unk_18 |= mask;
            goto found;
        }
    }
    j = -1;
found:
    if (j != -1) {
        mask = (u16) (1 << j);
        p    = (u8 *) base + 0x28 + j * 4;
        func_02073328(p, arg0, arg1);
        func_02070e7c(p, arg2, arg3);
        M2C_FIELD((u8 *) base + j * 2, u16 *, 0) = arg0;
        M2C_FIELD((u8 *) base + j * 2, u16 *, 8) = arg1;
        base->unk_1c |= mask;
        base->unk_1e |= mask;
        M2C_FIELD((u8 *) base + j * 2, u16 *, 0x10) = arg2;
        if (((Unk2 *) &data_0215422c)->unk_1c != 0) {
            func_02070e7c(p, 0, 0);
        }
    }
    return j;
}
