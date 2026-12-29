/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_01ffda04(M2C_UNK);                         /* extern */
M2C_UNK func_020309bc(s32, M2C_UNK);                /* extern */
M2C_UNK func_02030e30(s32, M2C_UNK);                /* extern */
s32 func_0206cf44(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

s32 func_02075344(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;

    if (func_0206cf44(arg0, 6, arg2, -1) == 0) {
        return 0;
    }
    temp_r0 = func_01ffda04(arg2);
    func_020309bc(temp_r0, 0x29);
    func_02030e30(temp_r0, arg1);
    return 1;
}
