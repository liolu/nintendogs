#include "engine.h"
#include "m2c.h"

#include "globals.h"
void func_0206c89c(M2C_UNK, M2C_UNK, M2C_UNK, u32, M2C_UNK (*)(s32), s32);
void func_0206cfc8(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0206b464(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;

    temp_r4 = data_02151550 + arg1;
    if (data_0213ed1c != -1) {
        func_0206c89c(data_0213ed1c, arg0, temp_r4, arg2, 0, 0);
        return;
    }
    func_0206cfc8(arg0, temp_r4, arg2);
}
