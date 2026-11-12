/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0206c6e4();                            /* extern */
s32 func_0206c8c8(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_0206c8f0(M2C_UNK, M2C_UNK *);          /* extern */
extern u16 data_02152004;
extern M2C_UNK func_02080588;

void func_020805cc(void) {
    if (data_02152004 != 0) {
        return;
    }
    data_02152004 = 1;
    func_0206c6e4();
    do {

    } while (func_0206c8c8(0xC, 1) == 0);
    func_0206c8f0(0xC, &func_02080588);
}
