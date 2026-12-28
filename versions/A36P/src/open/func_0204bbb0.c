#include "m2c.h"
s32 func_02036578(M2C_UNK);
s32 func_02028124(M2C_UNK);
void func_0202508c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_02039448(M2C_UNK);
void func_02027654(M2C_UNK, M2C_UNK);
void func_02037450(M2C_UNK, M2C_UNK);
void func_0204be88(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0204bbb0(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_02036578(arg0);
    func_0202508c(arg0, 0x10, 0x26, (s32) (((s64) func_02028124(arg0) * 0x117 + 0x800) >> 12));
    if (temp_r4 != 0) {
        func_02039448(arg0);
        func_02027654(temp_r4, arg0 + 0x278);
        func_02037450(arg0, 0x300);
    }
    func_0204be88(arg0, temp_r4, 1);
}
