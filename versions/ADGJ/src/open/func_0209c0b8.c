#include "engine.h"
#include "m2c.h"

#include "globals.h"
void func_0209d4f0(M2C_UNK, M2C_UNK, M2C_UNK, u32, M2C_UNK (*)(s32), s32);
void func_0209dc1c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0209c0b8(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;

    temp_r4 = data_02150770 + arg1;
    if (data_0213c320 != -1) {
        func_0209d4f0(data_0213c320, arg0, temp_r4, arg2, 0, 0);
        return;
    }
    func_0209dc1c(arg0, temp_r4, arg2);
}
