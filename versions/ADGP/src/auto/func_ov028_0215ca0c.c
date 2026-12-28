/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

s32 func_ov028_0215d550(void);
u32 func_ov028_0215d5b8(void);
s32 func_ov028_0215d564(void);

s32 func_ov028_0215ca0c(void) {
    u32 temp_r0;
    s32 var_r0;

    if (func_ov028_0215d550() != 0) {
        return 5;
    }
    temp_r0 = func_ov028_0215d5b8();
    switch (temp_r0) {
        case 0:
            return 0;
        case 1:
            return 1;
        case 2:
            if (func_ov028_0215d564() != 0) {
                if (*((s32 *) data_ov028_0215dd74) == 0) {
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
