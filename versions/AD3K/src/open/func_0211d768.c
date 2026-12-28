#include "m2c.h"
s32 func_0202f2c0(s32);
s32 func_0203fdb4(s32);
void *func_01ffd77c(s32);
s32 func_0211d768(s32 arg0) {
    s16 n;
    s16 i;
    void *p;

    n = 0;
    i = -1;
    do {
        i = (s16) (i + 1);
        while (i < 3 && ((p = func_01ffd77c(i)) == 0 || func_0203fdb4(i) != 0 || func_0202f2c0((s32) p) != 0)) {
            i = (s16) (i + 1);
        }
    } while (n++ < arg0);
    if (i >= 3) {
        i = -1;
    }
    return i;
}
