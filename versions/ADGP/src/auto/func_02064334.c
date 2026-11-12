/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02063cdc();                            /* extern */
s32 func_02064098(M2C_UNK, M2C_UNK);                /* extern */
s32 func_0206419c();                                /* extern */
M2C_UNK func_0206d684(M2C_UNK, M2C_UNK);            /* extern */
extern s16 data_0214f8d0;
extern s32 data_0214f8d4;

s32 func_02064334(void) {
    s32 temp_r0;

    if (func_0206419c() != 0) {
        return 3;
    }
    temp_r0 = func_02064098(1, 0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02063cdc();
    func_0206d684(0xA, 0);
    data_0214f8d4 = 0;
    data_0214f8d0 = 0;
    return 0;
}
