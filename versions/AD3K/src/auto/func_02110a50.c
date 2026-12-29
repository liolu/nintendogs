/* compiler: 1.2/base */
/* compiler: 1.2/base */
#include "m2c.h"

extern u8 *data_0215ec98;

void func_02110a50(s32 arg0) {
    u8 *work = data_0215ec98 + 0xc4;

    *(s32 *) (work + 0x1c60) = *(s32 *) (work + 0x1c5c);
    *(s32 *) (work + 0x1c5c) = arg0;
}
