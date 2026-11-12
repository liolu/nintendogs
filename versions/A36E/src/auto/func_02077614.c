/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020771c4();                            /* extern */
M2C_UNK func_02066e2c();              /* extern */
s32 func_02069d50();                             /* extern */
s32 func_02069d98();                       /* extern */

void func_02077614(s32 arg0, s32 arg1) {
    u8 sp0[64];

    func_020771c4();
    *(s32 *) 0x04000440 = 0;
    *(s32 *) 0x04000444 = 0;
    *(s32 *) 0x04000454 = 0;
    if (arg0 != 0) {
        do {

        } while (func_02069d98(sp0) != 0);
        func_02066e2c(sp0, arg0);
    }
    if (arg1 != 0) {
        do {

        } while (func_02069d50(arg1) != 0);
    }
    *(s32 *) 0x04000448     = 1;
    *(M2C_UNK *) 0x04000440 = 2;
}
