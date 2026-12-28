/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK WaitByLoop(M2C_UNK);                        /* extern */
s32 func_0209e1d0(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */

void func_020974d4(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_0209e1d0(0xE, arg0, 0) == 0) {
        return;
    }
    do {
        WaitByLoop(arg1);
    } while (func_0209e1d0(0xE, arg0, 0) != 0);
}
