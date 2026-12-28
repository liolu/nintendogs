#include "engine.h"
#include "m2c.h"

s32 func_020ac07c(s32 arg0, s32 arg1) {
    return (s32) M2C_FIELD((arg0 + (arg1 * 2)), s16 *, 0xC6);
}
