/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_020717f0(M2C_UNK);
void func_0207c9d0(M2C_UNK, M2C_UNK);

s32 func_02071840(s32 arg0, s32 arg1) {
    func_0207c9d0(arg0 + 4, 0xC);
    *(M2C_UNK *) arg0 = arg1;
    if (func_020717f0(arg0) != 0) {
        return 1;
    }
    return 0;
}
