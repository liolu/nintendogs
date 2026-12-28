#include "engine.h"
#include "m2c.h"

#include "globals.h"

s32 func_020449ac(s32 arg0) {
    return M2C_FIELD((((s32) data_0214da84) + (arg0 * 4)), s32 *, 0x48);
}
