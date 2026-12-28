/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_020bc4d0(void);
M2C_UNK func_020c90c0(M2C_UNK);
void func_020c95ac(M2C_UNK, M2C_UNK);
void func_020c9710(M2C_UNK, M2C_UNK);
void func_020d0a68(M2C_UNK, M2C_UNK);

void func_020d85d0(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_020c90c0(-1);
    if (func_020bc4d0() == 0x11) {
        func_020c9710(arg0, temp_r4);
    } else if (func_020bc4d0() == 0x12) {
        func_020c95ac(arg0, temp_r4);
    }
    func_020d0a68(arg0, arg1);
}
