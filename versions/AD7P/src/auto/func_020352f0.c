/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_02035350(M2C_UNK);

void func_020352f0(void) {
    s32 var_r0;
    s32 var_r6;

    var_r6 = 0;
    do {
        if ((var_r6 < 0) || (var_r6 >= 3)) {
            var_r0 = 0;
        } else {
            var_r0 = M2C_FIELD((((s32) data_0214fc88) + (var_r6 * 4)), s32 *, 0x54);
        }
        if (var_r0 != 0) {
            func_02035350(var_r0);
        }
        var_r6 = (s32) (s8) (var_r6 + 1);
    } while (var_r6 < 3);
}
