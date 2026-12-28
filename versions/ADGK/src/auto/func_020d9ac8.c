/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_020c9e7c(M2C_UNK);
void func_020d0a84(M2C_UNK);
void func_020d0a90(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

void func_020d9ac8(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 0:
            func_020d0a90(arg0, 0x18, -1, 0);
            func_020d0a84(arg0);
            return;
        case 1:
            func_020d0a90(arg0, 4, func_020c9e7c(-1), 0);
            func_020d0a84(arg0);
            return;
        case 2:
            func_020d0a90(arg0, 0x10, -1, 0);
            func_020d0a84(arg0);
            return;
    }
}
