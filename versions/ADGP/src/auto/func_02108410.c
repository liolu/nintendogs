/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

extern void *data_0215bca8;
extern void *data_0215bdfc;

void func_02108410(s32 arg0) {
    M2C_FIELD(data_0215bca8, s32 *, 0x1D1C) = 2;
    if (M2C_FIELD(data_0215bca8, s32 *, 0xB8) == 2) {
        M2C_FIELD(data_0215bdfc, s32 *, 0x48) = 1;
    }
    M2C_FIELD(data_0215bca8, s32 *, 0x11168) = arg0;
}
