/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

extern s32 data_0215b830;
extern s32 data_0215b8b4;

void func_020d9390(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(((arg0 * 0x294) + data_0215b8b4 + (arg1 * 4)), s32 *, 0x2078) =
        (s32) M2C_FIELD((data_0215b830 + (arg2 * 4)), s32 *, 4);
}
