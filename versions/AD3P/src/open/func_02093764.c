#include "m2c.h"

#include "globals.h"
s32 func_02093764(s32 arg0) {
    s16 best;
    s16 i;

    best = 0;
    i    = best;
    for (; i < 0xF; i = (s16) (i + 1)) {
        if (arg0 <= data_0212f50c[i]) {
            best = i;
            break;
        }
    }
    return best;
}
