/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_02094a78();                            /* extern */
s32 func_02094e34(M2C_UNK, M2C_UNK);                /* extern */
s32 func_02094f38();                                /* extern */
M2C_UNK func_0209e2ac(M2C_UNK, M2C_UNK);            /* extern */

s32 func_020950d0(void) {
    s32 temp_r0;

    if (func_02094f38() != 0) {
        return 3;
    }
    temp_r0 = func_02094e34(1, 0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02094a78();
    func_0209e2ac(0xA, 0);
    data_0214f2c8 = 0;
    data_0214f2c4 = 0;
    return 0;
}
