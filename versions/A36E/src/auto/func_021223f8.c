/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0206c8c8(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_0206c8f0(M2C_UNK, M2C_UNK *);          /* extern */
s32 func_0207f518();                                /* extern */
M2C_UNK func_020804b8(M2C_UNK);                     /* extern */
extern M2C_UNK func_02122464;

void func_021223f8(void) {
    func_0206c8f0(7, &func_02122464);
    if (func_0207f518() != 0) {
        return;
    }
    if (func_0206c8c8(7, 1) != 0) {
        return;
    }
    do {
        func_020804b8(0x64);
    } while (func_0206c8c8(7, 1) == 0);
}
