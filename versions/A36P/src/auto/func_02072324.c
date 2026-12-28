/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_020896c8(M2C_UNK, M2C_UNK);
M2C_UNK func_0208a710(M2C_UNK, M2C_UNK);
void func_0208a758(M2C_UNK, M2C_UNK, M2C_UNK);

void func_02072324(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 == func_0208a710(arg2, arg3)) {
        func_0208a758(arg2, arg3, 0);
    }
    func_020896c8(arg0, arg0 + arg1);
}
