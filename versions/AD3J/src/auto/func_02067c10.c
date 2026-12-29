/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

extern s8 data_0214a688;

extern s32 data_0213a268;
extern s8 data_0214a684;
extern u8 data_0214a68c;
extern s32 data_0214a6ac;

s32 func_02067c10(void) {
    s32 var_r0;
    s32 var_r0_2;

    if ((data_0214a68c == 5) || (data_0214a68c == 6) || (data_0214a6ac != 0)) {
        if ((data_0214a6d8 != 0) || (data_0214a6ac != 0)) {
            return -0xA;
        }
        if ((data_0214a68c == 6) && ((s32) data_0214a684 >= 3) && (data_0214a688 == 0)) {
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
    return data_0213a268;
}
