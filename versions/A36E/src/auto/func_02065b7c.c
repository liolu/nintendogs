/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0200276c(s32);                         /* extern */
M2C_UNK func_02065b18(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_020804c4();                            /* extern */

void func_02065b7c(void) {
    s32 temp_r0;

    temp_r0 = (s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF;
    if (temp_r0 != 0) {
        func_0200276c(temp_r0);
    }
    func_02065b18(1, 1);
    func_020804c4();
}
