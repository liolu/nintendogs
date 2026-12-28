/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_020ad45c(M2C_UNK *, M2C_UNK);          /* extern */
s32 func_020b0e80();                                /* extern */
M2C_UNK func_020b0e94(s32);                         /* extern */

void func_020a4534(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_020b0e80();
    func_020ad45c(&data_02151b34, arg0);
    func_020b0e94(temp_r4);
}
