/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_020667fc(void *arg0, s32 arg1, s32 arg2) {
    *(s32 *) ((u8 *) arg0 + 0x0)  = 0x1000;
    *(s32 *) ((u8 *) arg0 + 0x4)  = 0;
    *(s32 *) ((u8 *) arg0 + 0x8)  = 0;
    *(s32 *) ((u8 *) arg0 + 0xC)  = 0;
    *(s32 *) ((u8 *) arg0 + 0x10) = arg2;
    *(s32 *) ((u8 *) arg0 + 0x14) = arg1;
    *(s32 *) ((u8 *) arg0 + 0x18) = 0;
    *(s32 *) ((u8 *) arg0 + 0x1C) = 0 - arg1;
    *(s32 *) ((u8 *) arg0 + 0x20) = arg2;
}
