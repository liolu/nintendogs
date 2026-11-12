#include "engine.h"
#include "m2c.h"

extern s32 data_0214f384;

s32 func_02044ccc(s32 arg0) {
    return M2C_FIELD((data_0214f384 + (arg0 * 4)), s32 *, 0x48);
}
