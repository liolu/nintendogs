#include "m2c.h"

#include "globals.h"

void func_02091bdc(s32, s32, s32, s32);

s32 func_020289d0(void *, M2C_UNK, M2C_UNK);
s32 func_0202cd10(void *, M2C_UNK);
void *func_0203541c(void *);
M2C_UNK func_0203e8cc(void *, M2C_UNK, M2C_UNK);
M2C_UNK func_0203e908(void *, M2C_UNK);
s32 func_ov003_021980f8(void *);
void func_02022b7c(M2C_UNK);
s32 func_02022dec(void *, s16, u8);
void func_02107278(s32 arg0, s32 arg1) {
    s8 *base = (s8 *) data_0215bca8;
    s32 value;
    s32 x, y;

    value = M2C_FIELD(base + arg0 * 0x294 + arg1 * 4, s32 *, 0x2074);
    func_02091bdc((s32) (base + 0x4CC8), value, x, y);
}
