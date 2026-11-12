/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_021033bc();                                /* extern */
extern void *data_0214b904;
extern u16 *data_021538c0;

s32 func_0202a504(void *arg0) {
    s8 temp_r1_2;
    s8 temp_r4;
    u16 temp_r1;

    temp_r1 = *data_021538c0;
    if ((temp_r1 == 1) || (temp_r1 == 4) || (temp_r1 == 0x11)) {
        return 0;
    }
    temp_r4 = M2C_FIELD(arg0, s8 *, 0x88);
    if (temp_r4 != func_021033bc()) {
        return 1;
    }
    temp_r1_2 = M2C_FIELD(data_0214b904, s8 *, 7);
    if ((temp_r1_2 != -1) && (temp_r4 != temp_r1_2)) {
        return 1;
    }
    return 0;
}
