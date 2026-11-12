#include "m2c.h"

extern s32 data_0214f8d4;

void func_0206431c(s32 arg0, s32 arg1) {
    M2C_FIELD((data_0214f8d4 + (arg0 * 4)), s32 *, 0x18) = arg1;
}
