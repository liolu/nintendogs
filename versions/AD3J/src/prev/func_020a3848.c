/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020a2ac0(M2C_UNK, M2C_UNK);            /* extern */
s32 func_020a2adc(M2C_UNK);                         /* extern */
s32 func_020a2e18(s32);                             /* extern */
s32 func_020b0e80();                                /* extern */
M2C_UNK func_020b0e94(s32);                         /* extern */

void func_020a3848(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r5;
    s32 temp_r4;

    temp_r4 = func_020b0e80();
    temp_r5 = func_020a2e18(arg1);
    if (arg0 == func_020a2adc(arg2)) {
        func_020a2ac0(arg2, 0);
    }
    func_020a2e18(temp_r5);
    func_020b0e94(temp_r4);
}
