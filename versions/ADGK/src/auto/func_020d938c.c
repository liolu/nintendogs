/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_020bd28c(void);
M2C_UNK func_020c9e7c(M2C_UNK);
void func_020ca368(M2C_UNK, M2C_UNK);
void func_020ca4cc(M2C_UNK, M2C_UNK);
void func_020d1824(M2C_UNK, M2C_UNK);

void func_020d938c(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_020c9e7c(-1);
    if (func_020bd28c() == 0x11) {
        func_020ca4cc(arg0, temp_r4);
    } else if (func_020bd28c() == 0x12) {
        func_020ca368(arg0, temp_r4);
    }
    func_020d1824(arg0, arg1);
}
