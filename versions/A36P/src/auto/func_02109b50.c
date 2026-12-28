/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02101764(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_021017d4(M2C_UNK, s32, M2C_UNK);       /* extern */
M2C_UNK func_02101be4(s32, M2C_UNK);                /* extern */

void func_02109b50(void) {
    s32 temp_r0;

    temp_r0 = func_02101764(0, 4);
    func_02101be4(temp_r0, 0);
    func_021017d4(0, temp_r0, 0xE);
}
