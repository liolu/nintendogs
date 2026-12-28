/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_020bc1c4(void);
M2C_UNK func_020c8db4(M2C_UNK);
void func_020c92a0(M2C_UNK, M2C_UNK);
void func_020c9404(M2C_UNK, M2C_UNK);
void func_020d075c(M2C_UNK, M2C_UNK);

void func_020d82d4(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_020c8db4(-1);
    if (func_020bc1c4() == 0x11) {
        func_020c9404(arg0, temp_r4);
    } else if (func_020bc1c4() == 0x12) {
        func_020c92a0(arg0, temp_r4);
    }
    func_020d075c(arg0, arg1);
}
