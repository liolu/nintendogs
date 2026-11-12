#include "m2c.h"

extern s32 data_0214f384;

s8 func_02044ce4(s32 arg0) {
    return M2C_FIELD((data_0214f384 + arg0), s8 *, 0x1C);
}
