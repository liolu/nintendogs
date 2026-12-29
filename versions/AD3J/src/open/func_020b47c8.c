#include "m2c.h"
void *func_02104b04(s32);
s32 func_020b47c8(s32 arg0) {
    void *r;
    s16 n;
    s16 i;

    r = 0;
    n = 0;
    i = -1;
    do {
        i = (s16) (i + 1);
        while (i < 3 && *(u16 *) func_02104b04(i) == 0xFFFF) {
            i = (s16) (i + 1);
        }
    } while (n++ < arg0);
    if (i >= 3) {
        i = -1;
    }
    if (i >= 0) {
        r = func_02104b04(i);
    }
    return (s32) r;
}
