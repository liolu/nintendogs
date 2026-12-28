#include "engine.h"
#include "m2c.h"
#pragma opt_strength_reduction off
void func_0206cf80(M2C_UNK, void *, M2C_UNK);
s32 func_02009364(M2C_UNK, M2C_UNK);
void func_020a2ad8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
M2C_UNK func_020b7620(M2C_UNK);
void func_0207d000(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
#pragma opt_strength_reduction off
s32 func_020096ac(M2C_UNK arg0, s16 arg1, s8 arg2) {
    s16 i;

    for (i = 0; i < 7; i++) {
        if ((M2C_FIELD(arg0 + i * 4, s32 *, 0x8FC) != 0) && (M2C_FIELD(arg0 + i * 2, s16 *, 0x81C) == arg1) &&
            (M2C_FIELD(arg0 + i, s8 *, 0x838) == arg2)) {
            return i;
        }
    }
    return -1;
}
