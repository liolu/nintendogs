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
extern u8 data_0215c8f4[];
extern u8 data_0215c680[];
extern void func_0206e76c(void *, s32, s32);
extern void func_0206c294(void *, s32, s32);
s32 func_020a33a4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    Obj *base;
    s16 i;
    u16 mask;
    u8 *p;

    base = (Obj *) data_0215c8f4;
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
        func_0206e76c(p, arg0, arg1);
        func_0206c294(p, arg2, arg3);
        M2C_FIELD((u8 *) base + i * 2, u16 *, 0) = arg0;
        M2C_FIELD((u8 *) base + i * 2, u16 *, 8) = arg1;
        base->unk_1a |= 1 << i;
        M2C_FIELD((u8 *) base + i * 2, u16 *, 0x10) = arg2;
        if (((Unk1 *) data_0215c680)->unk_1c != 0) {
            func_0206c294(p, 0, 0);
        }
    }
    return i;
}
