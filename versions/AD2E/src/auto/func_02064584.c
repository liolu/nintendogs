/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02063db4();                                /* extern */
void *func_02063dd0();                              /* extern */
M2C_UNK func_0206cc88(s32, s32, s32);               /* extern */
M2C_UNK func_020801f4(s32, s32);                    /* extern */

s32 func_02064584(s32 arg0) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = func_02063dd0();
    temp_r0 = func_02063db4();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    if (arg0 == 0) {
        return 6;
    }
    func_020801f4(M2C_FIELD(temp_r4, s32 *, 4), 0x7B8);
    func_0206cc88(M2C_FIELD(temp_r4, s32 *, 4), arg0, 0x7B8);
    return 0;
}
