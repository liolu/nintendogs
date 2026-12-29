/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

s32 func_ov026_02158170(void);
u32 func_ov026_021581d8(void);
s32 func_ov026_02158184(void);

s32 func_ov026_0215762c(void) {
    u32 temp_r0;
    s32 var_r0;

    if (func_ov026_02158170() != 0) {
        return 5;
    }
    temp_r0 = func_ov026_021581d8();
    switch (temp_r0) {
        case 0:
            return 0;
        case 1:
            return 1;
        case 2:
            if (func_ov026_02158184() != 0) {
                if (*((s32 *) data_ov026_02158994) == 0) {
                    var_r0 = 2;
                } else {
                    var_r0 = 4;
                }
                return var_r0;
            }
            return 3;
        case 3:
            return 3;
        default:
            return 5;
    }
}
