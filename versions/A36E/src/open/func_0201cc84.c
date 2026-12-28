#include "m2c.h"
s32 func_02028114(s32);
void func_02024d30(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0201d1e0(M2C_UNK);
void func_02035898(M2C_UNK, M2C_UNK);
M2C_UNK func_0203527c(M2C_UNK);
void func_0202f8c0(M2C_UNK);
s32 func_02047118(M2C_UNK, M2C_UNK);
void func_0204f804(s32);
void func_0201cc84(M2C_UNK arg0) {
    s32 temp_r0;
    s32 v;

    temp_r0 = func_02028114(arg0);
    v       = (s32) (((s64) temp_r0 * 0x102 + 0x800) >> 12);
    func_02024d30(arg0, 0x1E, 0x31, -v);
    func_0201d1e0(arg0);
    func_02035898(arg0, 1);
    if (func_0203527c(arg0) != 0) {
        func_0202f8c0(arg0);
    }
}
