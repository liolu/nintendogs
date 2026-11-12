/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020637e0();                            /* extern */
s32 func_02063b9c(M2C_UNK, M2C_UNK);                /* extern */
s32 func_02063ca0();                                /* extern */
M2C_UNK func_0206c8f0(M2C_UNK, M2C_UNK);            /* extern */
extern s16 data_0214be50;
extern s32 data_0214be54;

s32 func_02063e38(void) {
    s32 temp_r0;

    if (func_02063ca0() != 0) {
        return 3;
    }
    temp_r0 = func_02063b9c(1, 0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020637e0();
    func_0206c8f0(0xA, 0);
    data_0214be54 = 0;
    data_0214be50 = 0;
    return 0;
}
