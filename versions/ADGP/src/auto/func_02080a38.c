/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020801b8();                                /* extern */
M2C_UNK func_020807d4(M2C_UNK, s32);                /* extern */
M2C_UNK func_020807e8(M2C_UNK, s32);                /* extern */
s32 func_020807fc(M2C_UNK);                         /* extern */
s32 func_020808e4(M2C_UNK);                         /* extern */
M2C_UNK func_02080c18(s32);                         /* extern */
M2C_UNK func_02080c20(s32);                         /* extern */
extern s32 data_02155e60;

void func_02080a38(void) {
    func_020807e8(2, func_020808e4(2));
    func_020807d4(2, func_020807fc(2));
    if ((data_02155e60 != 0) && (*(u16 *) 0x027FFC40 != 2) && ((func_020801b8() & 3) != 1)) {
        return;
    }
    func_02080c18(0x0200002B);
    func_02080c20(0x023E0021);
}
