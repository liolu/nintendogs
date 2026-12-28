#include "m2c.h"

#include "globals.h"

s32 func_01ffd77c(s32 arg0) {
    if ((arg0 < 0) || (arg0 >= 3)) {
        return 0;
    }
    return M2C_FIELD((((s32) data_02151e84) + (arg0 * 4)), s32 *, 0x54);
}
