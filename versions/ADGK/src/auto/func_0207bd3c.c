/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

s32 func_0207b460();                                /* extern */
M2C_UNK func_0207bad0(M2C_UNK, s32);                /* extern */
M2C_UNK func_0207bae4(M2C_UNK, s32);                /* extern */
s32 func_0207baf8(M2C_UNK);                         /* extern */
s32 func_0207bbe4(M2C_UNK);                         /* extern */
M2C_UNK func_0207bf08(s32);                         /* extern */
M2C_UNK func_0207bf10(s32);                         /* extern */

void func_0207bd3c(void) {
    func_0207bae4(2, func_0207bbe4(2));
    func_0207bad0(2, func_0207baf8(2));
    if ((data_021588e8 != 0) && ((func_0207b460() & 3) != 1)) {
        return;
    }
    func_0207bf08(0x0200002B);
    func_0207bf10(0x023E0021);
}
