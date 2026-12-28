#include "m2c.h"

#include "globals.h"

void func_020b890c(s32, s32, s32, s32);

s32 func_02028a40(void *, M2C_UNK, M2C_UNK);
s32 func_0202cd80(void *, M2C_UNK);
void *func_0203548c(void *);
M2C_UNK func_0203e93c(void *, M2C_UNK, M2C_UNK);
M2C_UNK func_0203e978(void *, M2C_UNK);
s32 func_ov003_021980f8(void *);
void func_02022bec(M2C_UNK);
s32 func_02022e5c(void *, s16, u8);
void func_020e3c9c(s32 arg0, s32 arg1) {
    s8 *base = (s8 *) data_0215b8b4;
    s32 value;
    s32 x, y;

    value = M2C_FIELD(base + arg0 * 0x294 + arg1 * 4, s32 *, 0x2078);
    func_020b890c((s32) (base + 0x4ccc), value, x, y);
}
