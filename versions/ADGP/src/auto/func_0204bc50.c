/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02036578();                                /* extern */
M2C_UNK func_0204be88(M2C_UNK, s32, M2C_UNK);       /* extern */
M2C_UNK func_0204e020(M2C_UNK, s32, M2C_UNK, M2C_UNK, s32); /* extern */

void func_0204bc50(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_02036578();
    func_0204e020(arg0, temp_r0, 1, 1, 1);
    func_0204be88(arg0, temp_r0, 1);
}
