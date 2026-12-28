/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

extern s32 data_02159030;
extern s32 data_0215be48;

void func_020fc8b0(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(((arg0 * 0x294) + data_0215be48 + (arg1 * 4)), s32 *, 0x2074) =
        (s32) M2C_FIELD((data_02159030 + (arg2 * 4)), s32 *, 4);
}
