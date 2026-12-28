/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_020c90c0(M2C_UNK);
void func_020cfcc8(M2C_UNK);
void func_020cfcd4(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

void func_020d8d0c(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 0:
            func_020cfcd4(arg0, 0x18, -1, 0);
            func_020cfcc8(arg0);
            return;
        case 1:
            func_020cfcd4(arg0, 4, func_020c90c0(-1), 0);
            func_020cfcc8(arg0);
            return;
        case 2:
            func_020cfcd4(arg0, 0x10, -1, 0);
            func_020cfcc8(arg0);
            return;
    }
}
