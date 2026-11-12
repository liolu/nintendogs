/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02114fb4();                                /* extern */
extern void *data_0215bca8;

s32 func_020ad79c(void) {
    s32 var_r4;

    var_r4 = -1;
    if (((s32) (*(u16 *) 0x04000304 & 0x8000) >> 0xF) == 1) {
        if (func_02114fb4() == 1) {
            var_r4 = 1;
        }
    } else if (M2C_FIELD(data_0215bca8, s32 *, 0x48B8) == 5) {
        var_r4 = 0;
    }
    return var_r4;
}
