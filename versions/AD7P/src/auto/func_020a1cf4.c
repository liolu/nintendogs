/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

s32 func_02070ff4(s32 *);                           /* extern */
M2C_UNK func_0207370c(s32 *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK func_0209fbdc(M2C_UNK, M2C_UNK);            /* extern */

s32 func_020a1cf4(void) {
    s32 var_r0;

    if (data_02159994 != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if ((var_r0 == 0) || ((var_r0 != 0) && (func_02070ff4(&data_02159994) != 0x7B))) {
        func_0209fbdc(0, 0);
        func_0207370c(&data_02159994, 0x13, 0x7B);
        return 1;
    }
    return 0;
}
