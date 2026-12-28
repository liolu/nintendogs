/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

extern s16 data_0213ec18;
extern s16 data_0215142c;

void func_02068c08(void) {
    s32 temp_ip;

    temp_ip             = *(s32 *) 0x04000000;
    data_0213ec18       = 0;
    data_0215142c       = (s16) ((u32) (temp_ip & 0x30000) >> 0x10);
    *(s32 *) 0x04000000 = temp_ip & ~0x30000;
}
