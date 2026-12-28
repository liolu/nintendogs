/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_020c8e20(M2C_UNK);
void func_020cfa28(M2C_UNK);
void func_020cfa34(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

void func_020d8a7c(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 0:
            func_020cfa34(arg0, 0x18, -1, 0);
            func_020cfa28(arg0);
            return;
        case 1:
            func_020cfa34(arg0, 4, func_020c8e20(-1), 0);
            func_020cfa28(arg0);
            return;
        case 2:
            func_020cfa34(arg0, 0x10, -1, 0);
            func_020cfa28(arg0);
            return;
    }
}
