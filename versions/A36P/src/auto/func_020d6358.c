/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

u16 func_02064b88(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK, s32); /* extern */
s32 func_02080b08();                                /* extern */
M2C_UNK func_02080b1c(s32);                         /* extern */

s32 func_020d6358(M2C_UNK arg0, M2C_UNK arg1, u16 *arg2) {
    s32 temp_r4;

    temp_r4 = func_02080b08();
    if ((data_021594ec == 1) || (data_021594dc == 1)) {
        *arg2 = 0x17;
        return 0;
    }
    *arg2 = func_02064b88(arg0, &data_02159560, arg1, 1, 0);
    if (*arg2 == 2) {
        data_021594ec = 1;
        func_02080b1c(temp_r4);
        return 1;
    }
    func_02080b1c(temp_r4);
    return 0;
}
