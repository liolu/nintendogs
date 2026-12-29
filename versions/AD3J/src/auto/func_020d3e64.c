/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_01ffda04();                            /* extern */
s32 func_02031abc();                                /* extern */
M2C_UNK func_020e8fc4();                            /* extern */

s32 func_020d3e64(s32 arg0) {
    s32 var_r2;

    var_r2 = 0;
    if (arg0 == 0x30002) {
        func_020e8fc4();
        func_01ffda04();
        var_r2 = func_02031abc() + 0x78;
    }
    return var_r2;
}
