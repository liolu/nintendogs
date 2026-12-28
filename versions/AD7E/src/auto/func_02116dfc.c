/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_02116ae8(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02117c60(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02117cb4(M2C_UNK, M2C_UNK);
void func_02117db4(M2C_UNK);

void func_02116dfc(s32 arg0) {
    switch (arg0) {                                 /* irregular */
        case 0x2D:
            func_02117cb4(7, 0);
            func_02117cb4(6, 0);
            func_02117db4(0xD);
            func_02117c60(0, 0x6E, 0x78);
            break;
        case 0x36:
            func_02117db4(0xB);
            break;
    }
    func_02116ae8(arg0, 0x7F, 0);
}
