/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02064098(M2C_UNK, M2C_UNK);                /* extern */
void *func_020641b8();                              /* extern */
s32 func_020641c8(M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_0206431c(M2C_UNK, M2C_UNK);            /* extern */

s32 func_02065130(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r0_2;

    temp_r0 = func_02064098(1, 0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0206431c(3, arg0);
    temp_r0_2 = func_020641b8();
    var_r0 =
        func_020641c8(3, 3, M2C_FIELD(temp_r0_2, s32 *, 0), M2C_FIELD(temp_r0_2, s32 *, 4), M2C_FIELD(temp_r0_2, s32 *, 0x10));
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
