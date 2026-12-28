/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_020356ec(M2C_UNK);
void func_0203e978(M2C_UNK, M2C_UNK);
M2C_UNK func_02046a40(M2C_UNK, M2C_UNK, M2C_UNK);

void func_020469a8(s32 arg0) {
    if (func_02046a40(arg0, 1, 0) != 0) {
        return;
    }
    if (func_020356ec(arg0) == 0) {
        return;
    }
    func_0203e978(arg0, 0x2E7);
}
