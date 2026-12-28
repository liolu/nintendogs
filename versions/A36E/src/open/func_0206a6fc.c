#include "engine.h"
#include "m2c.h"

#include "globals.h"
void func_0206bb34(M2C_UNK, M2C_UNK, M2C_UNK, u32, M2C_UNK (*)(s32), s32);
void func_0206c260(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0206a6fc(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;

    temp_r4 = data_0214d2f0 + arg1;
    if (data_0213b0fc != -1) {
        func_0206bb34(data_0213b0fc, arg0, temp_r4, arg2, 0, 0);
        return;
    }
    func_0206c260(arg0, temp_r4, arg2);
}
