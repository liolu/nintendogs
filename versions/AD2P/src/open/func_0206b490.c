#include "engine.h"
#include "m2c.h"

#include "globals.h"
void func_0206c8c8(M2C_UNK, M2C_UNK, M2C_UNK, u32, M2C_UNK (*)(s32), s32);
void func_0206cff4(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0206b490(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;

    temp_r4 = data_02150d70 + arg1;
    if (data_0213e47c != -1) {
        func_0206c8c8(data_0213e47c, arg0, temp_r4, arg2, 0, 0);
        return;
    }
    func_0206cff4(arg0, temp_r4, arg2);
}
