/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_02089480(M2C_UNK, M2C_UNK);
M2C_UNK func_0208a4c8(M2C_UNK, M2C_UNK);
void func_0208a510(M2C_UNK, M2C_UNK, M2C_UNK);

void func_02072a78(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 == func_0208a4c8(arg2, arg3)) {
        func_0208a510(arg2, arg3, 0);
    }
    func_02089480(arg0, arg0 + arg1);
}
