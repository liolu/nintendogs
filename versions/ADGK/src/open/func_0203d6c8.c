#include "m2c.h"
void func_0208d440(M2C_UNK);                        /* extern */
extern s32 data_02151e84;                           /* extern */
void func_0208d440(M2C_UNK);
extern s32 data_02151e84;
void func_0203d6c8(void) {
    s32 var_r0;
    s32 var_r5;

    var_r5 = 0;
    do {
        var_r0 = M2C_FIELD((data_02151e84 + (var_r5 * 4)), s32 *, 0x48);
        if (var_r0 != 0) {
            func_0208d440(var_r0);
        }
        var_r5 = (s32) (s16) (var_r5 + 1);
    } while (var_r5 < 3);
}
