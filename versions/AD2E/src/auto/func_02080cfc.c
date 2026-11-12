/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0206d090();                            /* extern */
s32 func_0206d274(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_0206d29c(M2C_UNK, M2C_UNK *);          /* extern */
extern u16 data_02154184;
extern M2C_UNK func_02080cb8;

void func_02080cfc(void) {
    if (data_02154184 != 0) {
        return;
    }
    data_02154184 = 1;
    func_0206d090();
    do {

    } while (func_0206d274(0xC, 1) == 0);
    func_0206d29c(0xC, &func_02080cb8);
}
