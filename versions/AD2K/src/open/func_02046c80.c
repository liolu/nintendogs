#include "m2c.h"
s32 func_02031648(M2C_UNK);
s32 func_020231f4(M2C_UNK);
void func_0202015c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_02034518(M2C_UNK);
void func_02022724(M2C_UNK, M2C_UNK);
void func_02032520(M2C_UNK, M2C_UNK);
void func_02046f58(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02046c80(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_02031648(arg0);
    func_0202015c(arg0, 0x10, 0x26, (s32) (((s64) func_020231f4(arg0) * 0x117 + 0x800) >> 12));
    if (temp_r4 != 0) {
        func_02034518(arg0);
        func_02022724(temp_r4, arg0 + 0x278);
        func_02032520(arg0, 0x300);
    }
    func_02046f58(arg0, temp_r4, 1);
}
