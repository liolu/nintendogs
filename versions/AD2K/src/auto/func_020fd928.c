/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

extern s32 data_0215c638;
extern s32 data_0215ec98;

void func_020fd928(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(((arg0 * 0x294) + data_0215ec98 + (arg1 * 4)), s32 *, 0x2078) =
        (s32) M2C_FIELD((data_0215c638 + (arg2 * 4)), s32 *, 4);
}
