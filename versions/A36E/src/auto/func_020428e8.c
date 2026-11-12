/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

extern void *data_0214b904;

s32 func_020428e8(void) {
    s32 var_r0;

    var_r0 = 0;
    if (M2C_FIELD(data_0214b904, s8 *, 9) == -1) {
        return 0;
    }
    if (M2C_FIELD(data_0214b904, s32 *, 0x40) == 1) {
        var_r0 = 1;
    }
    return var_r0;
}
