/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0206419c();                                /* extern */
void *func_020641b8();                              /* extern */
M2C_UNK func_0206d070(s32, s32, s32);               /* extern */
M2C_UNK func_02080704(s32, s32);                    /* extern */

s32 func_0206496c(s32 arg0) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = func_020641b8();
    temp_r0 = func_0206419c();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    if (arg0 == 0) {
        return 6;
    }
    func_02080704(M2C_FIELD(temp_r4, s32 *, 4), 0x7B8);
    func_0206d070(M2C_FIELD(temp_r4, s32 *, 4), arg0, 0x7B8);
    return 0;
}
