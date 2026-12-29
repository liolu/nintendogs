/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

u16 func_02095ff0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32, s32); /* extern */
s32 func_020b0e80();                                /* extern */
M2C_UNK func_020b0e94(s32);                         /* extern */

s32 func_02085118(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, u16 arg4, u16 arg5, u16 *arg6) {
    s32 temp_r4;

    temp_r4 = func_020b0e80();
    if ((data_0214b714 == 1) || (data_0214b704 == 1)) {
        *arg6 = 0x17;
        return 0;
    }
    *arg6 = func_02095ff0(arg0, arg1, arg2, arg3, (s32) arg4, (s32) arg5, 0, 0, 0, 0, 0);
    if (*arg6 == 2) {
        data_0214b714 = 1;
        func_020b0e94(temp_r4);
        return 1;
    }
    func_020b0e94(temp_r4);
    return 0;
}
