#include "m2c.h"
s32 func_0202f2c0(s32);
s32 func_0203fdb4(s32);
void *func_01ffd77c(s32);
s32 func_0211d6c4(s32 arg0) {
    void *r;
    s16 n;
    s16 i;
    void *p;

    r = 0;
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
    if (i >= 0) {
        r = func_01ffd77c(i);
    }
    return (s32) r;
}
