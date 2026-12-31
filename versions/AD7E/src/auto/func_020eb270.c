/* compiler: 1.2/base */
#include "m2c.h"

extern u8 *data_0215b8b4;

void func_020eb270(s32 arg0) {
    u8 *work = data_0215b8b4 + 0xc4;

    *(s32 *) (work + 0x1c60) = *(s32 *) (work + 0x1c5c);
    *(s32 *) (work + 0x1c5c) = arg0;
}
