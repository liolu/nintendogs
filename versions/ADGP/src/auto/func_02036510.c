#include "engine.h"
#include "m2c.h"

extern s32 data_0214f384;

s32 func_02036510(s32 arg0) {
    s8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s8 *, 0x8A);
    if (((s32) temp_r1 < 0) || ((s32) temp_r1 >= 3)) {
        return 0;
    }
    return M2C_FIELD((data_0214f384 + (temp_r1 * 4)), s32 *, 0x54);
}
