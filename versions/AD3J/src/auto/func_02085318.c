/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

u16 func_0209587c(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK, s32); /* extern */
s32 func_020b0e80();                                /* extern */
M2C_UNK func_020b0e94(s32);                         /* extern */

s32 func_02085318(M2C_UNK arg0, M2C_UNK arg1, u16 *arg2) {
    s32 temp_r4;

    temp_r4 = func_020b0e80();
    if ((data_0214b714 == 1) || (data_0214b704 == 1)) {
        *arg2 = 0x17;
        return 0;
    }
    *arg2 = func_0209587c(arg0, &data_0214b780, arg1, 1, 0);
    if (*arg2 == 2) {
        data_0214b714 = 1;
        func_020b0e94(temp_r4);
        return 1;
    }
    func_020b0e94(temp_r4);
    return 0;
}
