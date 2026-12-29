/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

extern s16 data_0213c31c;
extern s16 data_0215074c;

void func_0209985c(void) {
    s32 temp_ip;

    temp_ip             = *(s32 *) 0x04000000;
    data_0213c31c       = 0;
    data_0215074c       = (s16) ((u32) (temp_ip & 0x30000) >> 0x10);
    *(s32 *) 0x04000000 = temp_ip & ~0x30000;
}
