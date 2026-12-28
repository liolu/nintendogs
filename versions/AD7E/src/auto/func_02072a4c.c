/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_020b0194(M2C_UNK, M2C_UNK);
M2C_UNK func_020b11ec(M2C_UNK, M2C_UNK);
void func_020b1234(M2C_UNK, M2C_UNK, M2C_UNK);

void func_02072a4c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 == func_020b11ec(arg2, arg3)) {
        func_020b1234(arg2, arg3, 0);
    }
    func_020b0194(arg0, arg0 + arg1);
}
