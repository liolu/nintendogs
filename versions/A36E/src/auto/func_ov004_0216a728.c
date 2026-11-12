#include "m2c.h"

extern u8 *data_ov004_0216c304;

void func_ov004_0216a728(s16 arg0) {
    *(s16 *) (data_ov004_0216c304 + 0x46)                  = arg0;
    *(s16 *) (*(u8 **) (data_ov004_0216c304 + 0x8) + 0xDC) = arg0;
    *(s16 *) (*(u8 **) (data_ov004_0216c304 + 0xC) + 0x88) = arg0;
}
