/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_020356ec(M2C_UNK);
M2C_UNK func_020475bc(M2C_UNK, M2C_UNK);
void func_0204fca8(M2C_UNK);

void func_020471e0(s32 arg0) {
    if (func_020475bc(arg0, 1) != 0) {
        return;
    }
    if (func_020356ec(arg0) == 0) {
        return;
    }
    func_0204fca8(arg0);
}
