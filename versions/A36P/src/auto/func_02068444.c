/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

extern s16 data_0213e4d8;
extern s16 data_02150e2c;

void func_02068444(void) {
    s32 temp_ip;

    temp_ip             = *(s32 *) 0x04000000;
    data_0213e4d8       = 0;
    data_02150e2c       = (s16) ((u32) (temp_ip & 0x30000) >> 0x10);
    *(s32 *) 0x04000000 = temp_ip & ~0x30000;
}
