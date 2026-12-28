/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_020c8db4(M2C_UNK);
void func_020cf9bc(M2C_UNK);
void func_020cf9c8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

void func_020d8a10(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 0:
            func_020cf9c8(arg0, 0x18, -1, 0);
            func_020cf9bc(arg0);
            return;
        case 1:
            func_020cf9c8(arg0, 4, func_020c8db4(-1), 0);
            func_020cf9bc(arg0);
            return;
        case 2:
            func_020cf9c8(arg0, 0x10, -1, 0);
            func_020cf9bc(arg0);
            return;
    }
}
