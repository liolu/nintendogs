#include "m2c.h"

#include "globals.h"

s32 func_02006fc4(s32 arg0) {
    s32 i;

    if (arg0 <= 0) {
        return 0;
    }
    if (arg0 >= 0x1000) {
        return 0x1000;
    }
    i = (u16) (arg0 << 2) >> 4;
    i = i * 2 + 1;
    return 0x1000 - data_02126f98[i];
}
