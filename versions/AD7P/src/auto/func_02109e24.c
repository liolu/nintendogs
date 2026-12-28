/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02101a2c(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_02101a9c(M2C_UNK, s32, M2C_UNK);       /* extern */
M2C_UNK func_02101eac(s32, M2C_UNK);                /* extern */

void func_02109e24(void) {
    s32 temp_r0;

    temp_r0 = func_02101a2c(0, 4);
    func_02101eac(temp_r0, 0);
    func_02101a9c(0, temp_r0, 0xE);
}
