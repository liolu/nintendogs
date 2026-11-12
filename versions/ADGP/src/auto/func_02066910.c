/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0200277c(s32);                         /* extern */
M2C_UNK func_020668ac(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_020811a8();                            /* extern */

void func_02066910(void) {
    s32 temp_r0;

    temp_r0 = (s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF;
    if (temp_r0 != 0) {
        func_0200277c(temp_r0);
    }
    func_020668ac(1, 1);
    func_020811a8();
}
