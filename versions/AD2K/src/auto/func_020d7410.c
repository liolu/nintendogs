/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

u16 func_0205fc50(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK, s32); /* extern */
s32 func_0207c414();                                /* extern */
M2C_UNK func_0207c428(s32);                         /* extern */

s32 func_020d7410(M2C_UNK arg0, M2C_UNK arg1, u16 *arg2) {
    s32 temp_r4;

    temp_r4 = func_0207c414();
    if ((data_0215cafc == 1) || (data_0215caec == 1)) {
        *arg2 = 0x17;
        return 0;
    }
    *arg2 = func_0205fc50(arg0, &data_0215cb60, arg1, 1, 0);
    if (*arg2 == 2) {
        data_0215cafc = 1;
        func_0207c428(temp_r4);
        return 1;
    }
    func_0207c428(temp_r4);
    return 0;
}
