/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_020a0d40(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020a1eb8(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020a1f0c(M2C_UNK, M2C_UNK);
void func_020a200c(M2C_UNK);

void func_020a1054(s32 arg0) {
    switch (arg0) {                                 /* irregular */
        case 0x2D:
            func_020a1f0c(7, 0);
            func_020a1f0c(6, 0);
            func_020a200c(0xD);
            func_020a1eb8(0, 0x6E, 0x78);
            break;
        case 0x36:
            func_020a200c(0xB);
            break;
    }
    func_020a0d40(arg0, 0x7F, 0);
}
