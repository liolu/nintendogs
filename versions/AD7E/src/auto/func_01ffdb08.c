#include "m2c.h"

#include "globals.h"

s32 func_01ffdb08(s32 arg0) {
    if ((arg0 < 0) || (arg0 >= 3)) {
        return 0;
    }
    return M2C_FIELD((((s32) data_0214fb88) + (arg0 * 4)), s32 *, 0x54);
}
