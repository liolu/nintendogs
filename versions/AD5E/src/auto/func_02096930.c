/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

extern s8 data_0215460c;

extern s32 data_0213d198;
extern s8 data_02154604;
extern u8 data_02154608;
extern s32 data_0215462c;

s32 func_02096930(void) {
    s32 var_r0;
    s32 var_r0_2;

    if ((data_02154608 == 5) || (data_02154608 == 6) || (data_0215462c != 0)) {
        if ((data_02154658 != 0) || (data_0215462c != 0)) {
            return -0xA;
        }
        if ((data_02154608 == 6) && ((s32) data_02154604 >= 3) && (data_0215460c == 0)) {
            var_r0_2 = 1;
        } else {
            var_r0_2 = 0;
        }
        if (var_r0_2 == 0) {
            var_r0 = -8;
        } else {
            var_r0 = -9;
        }
        return var_r0;
    }
    return data_0213d198;
}
