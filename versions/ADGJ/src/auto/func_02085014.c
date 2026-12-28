/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

u16 func_02095b2c(M2C_UNK, M2C_UNK *);              /* extern */
s32 func_020b0e80();                                /* extern */
M2C_UNK func_020b0e94(s32);                         /* extern */

s32 func_02085014(M2C_UNK arg0, u16 *arg1) {
    s32 temp_r4;

    temp_r4 = func_020b0e80();
    if ((data_0214b714 == 1) || (data_0214b704 == 1)) {
        *arg1 = 0x17;
        return 0;
    }
    *arg1 = func_02095b2c(arg0, &data_0214b740);
    if (*arg1 == 2) {
        data_0214b714 = 1;
        func_020b0e94(temp_r4);
        return 1;
    }
    func_020b0e94(temp_r4);
    return 0;
}
