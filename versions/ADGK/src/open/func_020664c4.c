#include "engine.h"
#include "m2c.h"

#include "globals.h"
void func_020678fc(M2C_UNK, M2C_UNK, M2C_UNK, u32, M2C_UNK (*)(s32), s32);
void func_02068028(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020664c4(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;

    temp_r4 = data_02153750 + arg1;
    if (data_02140754 != -1) {
        func_020678fc(data_02140754, arg0, temp_r4, arg2, 0, 0);
        return;
    }
    func_02068028(arg0, temp_r4, arg2);
}
