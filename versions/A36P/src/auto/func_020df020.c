/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

extern s8 data_0215ae14;

extern s32 data_02144a4c;
extern s8 data_0215ae0c;
extern u8 data_0215ae10;
extern s32 data_0215ae34;

s32 func_020df020(void) {
    s32 var_r0;
    s32 var_r0_2;

    if ((data_0215ae10 == 5) || (data_0215ae10 == 6) || (data_0215ae34 != 0)) {
        if ((data_0215ae60 != 0) || (data_0215ae34 != 0)) {
            return -0xA;
        }
        if ((data_0215ae10 == 6) && ((s32) data_0215ae0c >= 3) && (data_0215ae14 == 0)) {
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
    return data_02144a4c;
}
