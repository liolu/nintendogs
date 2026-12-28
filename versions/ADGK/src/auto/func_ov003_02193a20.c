/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0203074c(M2C_UNK);                         /* extern */
s32 func_02030814(M2C_UNK, M2C_UNK);                /* extern */
s32 func_02030840(M2C_UNK, M2C_UNK);                /* extern */
s32 func_0203086c(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_ov003_02193b68(M2C_UNK, M2C_UNK, s32, M2C_UNK, s32); /* extern */

void func_ov003_02193a20(M2C_UNK arg0) {
    M2C_UNK var_r5;
    s32 temp_r4;

    if ((func_02030840(arg0, 7) != 0) && (func_02030814(arg0, 0x19) != 0)) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    temp_r4 = func_0203086c(arg0, 7);
    func_ov003_02193b68(arg0, 0, temp_r4, var_r5, func_0203074c(arg0));
}
