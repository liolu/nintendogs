/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_02093268(M2C_UNK, M2C_UNK);
M2C_UNK func_020942ac(M2C_UNK, M2C_UNK);
void func_020942d0(M2C_UNK, M2C_UNK, M2C_UNK);

void func_020a3724(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 == func_020942ac(arg2, arg3)) {
        func_020942d0(arg2, arg3, 0);
    }
    func_02093268(arg0, arg0 + arg1);
}
