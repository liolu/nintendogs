/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0206d7fc();                            /* extern */
s32 func_0206de7c(M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK data_02150e50;
extern M2C_UNK func_0206d814;

s32 func_0206de38(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0                                = func_0206de7c(arg0, arg1, &func_0206d814, 0);
    M2C_FIELD(&data_02150e50, s32 *, 0x20) = temp_r0;
    if (temp_r0 == 0) {
        func_0206d7fc();
    }
    return M2C_FIELD(&data_02150e50, s32 *, 0x20);
}
