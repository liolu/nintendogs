/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

extern s8 data_0215676c;

extern s32 data_0213efa0;
extern s8 data_02156764;
extern u8 data_02156768;
extern s32 data_0215678c;

s32 func_0208d410(void) {
    s32 var_r0;
    s32 var_r0_2;

    if ((data_02156768 == 5) || (data_02156768 == 6) || (data_0215678c != 0)) {
        if ((data_021567b8 != 0) || (data_0215678c != 0)) {
            return -0xA;
        }
        if ((data_02156768 == 6) && ((s32) data_02156764 >= 3) && (data_0215676c == 0)) {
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
    return data_0213efa0;
}
