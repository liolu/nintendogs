/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

u16 func_020950d0();                                /* extern */
s32 func_020b0e80();                                /* extern */
M2C_UNK func_020b0e94(s32);                         /* extern */

s32 func_02085a64(u16 *arg0) {
    s32 temp_r4;

    temp_r4 = func_020b0e80();
    if ((data_0214b714 == 1) || (data_0214b704 == 1)) {
        *arg0 = 0x17;
        return 0;
    }
    *arg0 = func_020950d0();
    if (*arg0 == 0) {
        data_0214b710 = 0;
        func_020b0e94(temp_r4);
        return 1;
    }
    func_020b0e94(temp_r4);
    return 0;
}
