/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

extern s8 data_0215dc14;

extern s32 data_02146ca8;
extern s8 data_0215dc0c;
extern u8 data_0215dc10;
extern s32 data_0215dc34;

s32 func_020e00c8(void) {
    s32 var_r0;
    s32 var_r0_2;

    if ((data_0215dc10 == 5) || (data_0215dc10 == 6) || (data_0215dc34 != 0)) {
        if ((data_0215dc60 != 0) || (data_0215dc34 != 0)) {
            return -0xA;
        }
        if ((data_0215dc10 == 6) && ((s32) data_0215dc0c >= 3) && (data_0215dc14 == 0)) {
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
    return data_02146ca8;
}
