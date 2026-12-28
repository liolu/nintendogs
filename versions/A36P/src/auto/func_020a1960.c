/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

s32 func_02070888(s32 *);                           /* extern */
M2C_UNK func_02072fe4(s32 *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK func_0209f848(M2C_UNK, M2C_UNK);            /* extern */

s32 func_020a1960(void) {
    s32 var_r0;

    if (data_021592ac != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if ((var_r0 == 0) || ((var_r0 != 0) && (func_02070888(&data_021592ac) != 0x7B))) {
        func_0209f848(0, 0);
        func_02072fe4(&data_021592ac, 0x13, 0x7B);
        return 1;
    }
    return 0;
}
