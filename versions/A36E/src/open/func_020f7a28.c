#include "m2c.h"
u16 *func_02092a4c(s16);
s32 func_020f7a28(s32 arg0) {
    s16 count;
    s16 i;

    count = 0;
    i     = -1;
top:
    i = (s16) (i + 1);
    goto test;
inc:
    i = (s16) (i + 1);
test:
    if (i >= 3) {
        goto found;
    }
    if (*func_02092a4c(i) == 0xFFFF) {
        goto inc;
    }
found:
    if (count++ < arg0) {
        goto top;
    }
    if (i >= 3) {
        i = -1;
    }
    return i;
}
