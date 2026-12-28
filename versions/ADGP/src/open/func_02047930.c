#include "m2c.h"

#include "globals.h"

void func_02048680(M2C_UNK, M2C_UNK, M2C_UNK);

s32 func_02028124(M2C_UNK);
void func_02025264(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_02024e40(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02024d40(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_020488e4(M2C_UNK, M2C_UNK);
s32 func_0204754c(M2C_UNK, M2C_UNK);
s32 func_0203567c(M2C_UNK);
void func_0204fc38(M2C_UNK);
void func_02047930(s32 arg0) {
    u32 next;
    u16 lo;
    u16 hi;

    next           = *data_0214f384 * 0x10DCD + 1;
    lo             = next;
    hi             = (u32) lo * 0x32 >> 0x10;
    *data_0214f384 = next;
    func_02048680(arg0, 8, hi == 0);
}
