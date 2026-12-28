/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02031648();                                /* extern */
M2C_UNK func_02046f58(M2C_UNK, s32, M2C_UNK);       /* extern */
M2C_UNK func_020490f0(M2C_UNK, s32, M2C_UNK, M2C_UNK, s32); /* extern */

void func_02046d68(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_02031648();
    func_020490f0(arg0, temp_r0, 0, 0, 0);
    func_02046f58(arg0, temp_r0, 1);
}
