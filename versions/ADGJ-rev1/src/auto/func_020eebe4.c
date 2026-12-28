/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_020ee8d0(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020efa2c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020efa80(M2C_UNK, M2C_UNK);
void func_020efb80(M2C_UNK);

void func_020eebe4(s32 arg0) {
    switch (arg0) {                                 /* irregular */
        case 0x2D:
            func_020efa80(7, 0);
            func_020efa80(6, 0);
            func_020efb80(0xD);
            func_020efa2c(0, 0x6E, 0x78);
            break;
        case 0x36:
            func_020efb80(0xB);
            break;
    }
    func_020ee8d0(arg0, 0x7F, 0);
}
