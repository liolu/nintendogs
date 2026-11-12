/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020289d0(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_0202fcc0(M2C_UNK);                     /* extern */
s32 func_020357c8(M2C_UNK, M2C_UNK);                /* extern */
s32 func_0203592c(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_02035be8(M2C_UNK);                     /* extern */
M2C_UNK func_020362f8(M2C_UNK);                     /* extern */
void *func_02036578();                              /* extern */
M2C_UNK func_0204d8f4(M2C_UNK, void *);             /* extern */

void func_0204599c(M2C_UNK arg0) {
    void *temp_r0;

    temp_r0 = func_02036578();
    func_0204d8f4(arg0, temp_r0);
    func_02035be8(arg0);
    if (func_020289d0(arg0, 0, 1) != 0) {
        return;
    }
    if (func_0203592c(arg0, 0) != 0) {
        return;
    }
    if (func_020357c8(arg0, 0) != 0) {
        return;
    }
    if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, s16 *, 0xEA) == 0x2FD)) {
        return;
    }
    func_020362f8(arg0);
    func_0202fcc0(arg0);
}
