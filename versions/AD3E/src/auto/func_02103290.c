#include "engine.h"
#include "m2c.h"

#include "globals.h"

s32 func_02103290(s32 arg0) {
    return M2C_FIELD(((arg0 * 0x294) + data_02159eb4), s32 *, 0x1E04);
}
