#include "engine.h"
#include "m2c.h"

extern void *data_0215bca8;

s32 func_0210a59c(void) {
    s32 var_r0;

    var_r0 = 0;
    if (M2C_FIELD(data_0215bca8, s32 *, 0xB8) == 2) {
        var_r0 = M2C_FIELD(data_0215bca8, s32 *, 0x1D0C);
    }
    return var_r0;
}
