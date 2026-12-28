#include "m2c.h"

#include "globals.h"
s32 func_0208a0cc(s32 arg0) {
    s32 i;

    if (arg0 <= 0) {
        return 0;
    }
    if (arg0 >= 0x1000) {
        return 0x1000;
    }
    i = (u16) (arg0 << 2) >> 4;
    return data_02128a8c[i * 2];
}
