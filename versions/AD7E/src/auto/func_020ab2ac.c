/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

u16 func_02064bf0(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK, s32); /* extern */
s32 func_0208134c();                                /* extern */
M2C_UNK func_02081360(s32);                         /* extern */

s32 func_020ab2ac(M2C_UNK arg0, M2C_UNK arg1, u16 *arg2) {
    s32 temp_r4;

    temp_r4 = func_0208134c();
    if ((data_02157844 == 1) || (data_02157834 == 1)) {
        *arg2 = 0x17;
        return 0;
    }
    *arg2 = func_02064bf0(arg0, &data_021578c0, arg1, 1, 0);
    if (*arg2 == 2) {
        data_02157844 = 1;
        func_02081360(temp_r4);
        return 1;
    }
    func_02081360(temp_r4);
    return 0;
}
