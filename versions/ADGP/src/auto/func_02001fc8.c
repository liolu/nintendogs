/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02001c3c();                            /* extern */
s32 func_0200200c(M2C_UNK, M2C_UNK *, M2C_UNK);     /* extern */
extern M2C_UNK data_0214e5e0;
extern M2C_UNK func_02001c54;

s32 func_02001fc8(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                               = func_0200200c(arg0, &func_02001c54, 0);
    M2C_FIELD(&data_0214e5e0, s32 *, 0xC) = temp_r0;
    if (temp_r0 == 0) {
        func_02001c3c();
    }
    return M2C_FIELD(&data_0214e5e0, s32 *, 0xC);
}
