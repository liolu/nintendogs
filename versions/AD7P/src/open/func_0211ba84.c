#include "m2c.h"
u16 *func_020930fc(s16 arg0);
u16 *func_020930fc(s16);
s32 func_0211ba84(s32 arg0) {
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
    if (i >= 5) {
        goto found;
    }
    if (*func_020930fc(i) == 0xFFFF) {
        goto inc;
    }
found:
    if (count++ < arg0) {
        goto top;
    }
    if (i >= 5) {
        i = -1;
    }
    return i;
}
