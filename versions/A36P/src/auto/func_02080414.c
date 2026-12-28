/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

s32 func_0207fb7c();                                /* extern */
M2C_UNK func_020801b0(M2C_UNK, s32);                /* extern */
M2C_UNK func_020801c4(M2C_UNK, s32);                /* extern */
s32 func_020801d8(M2C_UNK);                         /* extern */
s32 func_020802c0(M2C_UNK);                         /* extern */
M2C_UNK func_020805f4(s32);                         /* extern */
M2C_UNK func_020805fc(s32);                         /* extern */

void func_02080414(void) {
    func_020801c4(2, func_020802c0(2));
    func_020801b0(2, func_020801d8(2));
    if ((data_02155f40 != 0) && (*(u16 *) 0x027FFC40 != 2) && ((func_0207fb7c() & 3) != 1)) {
        return;
    }
    func_020805f4(0x0200002B);
    func_020805fc(0x023E0021);
}
