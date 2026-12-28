#include "engine.h"
#include "m2c.h"

#include "globals.h"
void func_0206d8d8(M2C_UNK, M2C_UNK, M2C_UNK, u32, M2C_UNK (*)(s32), s32);
void func_0206e004(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0206c4a0(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;

    temp_r4 = data_0214e9d0 + arg1;
    if (data_0213b3c4 != -1) {
        func_0206d8d8(data_0213b3c4, arg0, temp_r4, arg2, 0, 0);
        return;
    }
    func_0206e004(arg0, temp_r4, arg2);
}
