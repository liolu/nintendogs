/* compiler: 1.2/base */
#include "m2c.h"

extern u8 *data_0215bd78;

void func_0210ead8(s32 arg0) {
    u8 *work = data_0215bd78 + 0xc4;

    *(s32 *) (work + 0x1c60) = *(s32 *) (work + 0x1c5c);
    *(s32 *) (work + 0x1c5c) = arg0;
}
