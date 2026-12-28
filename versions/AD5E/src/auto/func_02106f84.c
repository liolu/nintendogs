/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

extern s32 data_02159e50;
extern s32 data_02159f08;

void func_02106f84(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(((arg0 * 0x294) + data_02159f08 + (arg1 * 4)), s32 *, 0x2074) =
        (s32) M2C_FIELD((data_02159e50 + (arg2 * 4)), s32 *, 4);
}
