#include "engine.h"
#include "m2c.h"

void func_021083c8(M2C_UNK);

extern void *data_0215bca8;

void func_02118130(void) {
    M2C_FIELD(data_0215bca8, s32 *, 0x1D1C) = 0x11;
    func_021083c8(1);
}
