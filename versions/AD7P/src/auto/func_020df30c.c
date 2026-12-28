/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

extern s8 data_0215acf4;

extern s32 data_0214520c;
extern s8 data_0215acec;
extern u8 data_0215acf0;
extern s32 data_0215ad14;

s32 func_020df30c(void) {
    s32 var_r0;
    s32 var_r0_2;

    if ((data_0215acf0 == 5) || (data_0215acf0 == 6) || (data_0215ad14 != 0)) {
        if ((data_0215ad40 != 0) || (data_0215ad14 != 0)) {
            return -0xA;
        }
        if ((data_0215acf0 == 6) && ((s32) data_0215acec >= 3) && (data_0215acf4 == 0)) {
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
    return data_0214520c;
}
