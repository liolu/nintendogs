/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_020af2f0(void);
M2C_UNK func_020af3e0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

void func_020af510(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (func_020af3e0(arg0, arg1, arg2, arg3) <= 0) {
        return;
    }
    do {
        func_020af2f0();
    } while (func_020af3e0(arg0, arg1, arg2, arg3) > 0);
}
