#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x838];
    s8 unk_838;
} Obj;
#pragma opt_strength_reduction off

s32 func_020092f4(M2C_UNK, M2C_UNK);
#pragma opt_strength_reduction off
void func_0206c7bc(M2C_UNK, void *, M2C_UNK);
void func_020cdb74(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
M2C_UNK func_02090b38(M2C_UNK);
void func_0207c910(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
#pragma opt_strength_reduction off
s32 func_0200926c(M2C_UNK arg0, s16 arg1, s8 arg2) {
    s16 i;
    s8 *p;

    p = (s8 *) arg0;
    for (i = 0; i < 7; i++) {
        if ((M2C_FIELD(arg0 + i * 4, s32 *, 0x8FC) != 0) && (M2C_FIELD(arg0 + i * 2, s16 *, 0x81C) == arg1) &&
            (arg2 == ((Obj *) p)->unk_838)) {
            goto found;
        }
        p++;
    }
    i = -1;
found:
    if (i != -1) {
        return func_020092f4(arg0, i);
    }
    return arg0;
}
