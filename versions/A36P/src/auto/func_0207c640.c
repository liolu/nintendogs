/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_0207c5c0();                            /* extern */
M2C_UNK func_0207c6e8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern M2C_UNK func_0207c424;
extern M2C_UNK func_0207c42c;

void func_0207c640(u32 arg0, s32 arg1) {
    if (arg0 <= 2U) {
        func_0207c6e8(4, 3, 2, 0, 1);
    } else {
        func_0207c6e8(4, 3, 0, 2, 1);
    }
    data_02155c4c = (s16) arg0;
    func_0207c5c0();
    if (arg1 == 0) {
        return;
    }
    data_0213e770 = &func_0207c42c;
    data_0213e774 = &func_0207c424;
}
