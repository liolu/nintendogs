/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

extern s16 data_02140750;
extern s16 data_0215372c;

void func_02063c68(void) {
    s32 temp_ip;

    temp_ip             = *(s32 *) 0x04000000;
    data_02140750       = 0;
    data_0215372c       = (s16) ((u32) (temp_ip & 0x30000) >> 0x10);
    *(s32 *) 0x04000000 = temp_ip & ~0x30000;
}
