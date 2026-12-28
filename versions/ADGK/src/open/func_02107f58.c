#include "m2c.h"

#include "globals.h"

void func_02092d24(s32, s32, s32, s32);

s32 func_02023aa0(void *, M2C_UNK, M2C_UNK);
s32 func_02027de0(void *, M2C_UNK);
void *func_020304ec(void *);
M2C_UNK func_0203999c(void *, M2C_UNK, M2C_UNK);
M2C_UNK func_020399d8(void *, M2C_UNK);
s32 func_ov003_0219b19c(void *);
void func_0201dc4c(M2C_UNK);
s32 func_0201debc(void *, s16, u8);
void func_02107f58(s32 arg0, s32 arg1) {
    s8 *base = (s8 *) data_0215ec98;
    s32 value;
    s32 x, y;

    value = M2C_FIELD(base + arg0 * 0x294 + arg1 * 4, s32 *, 0x2078);
    func_02092d24((s32) (base + 0x4ccc), value, x, y);
}
