#include "m2c.h"
s32 func_0203d74c(s32);
s32 func_0204e000(s32);
void *func_01ffda04(s32);
s32 func_020b4580(s32 arg0) {
    void *r;
    s16 n;
    s16 i;
    void *p;

    r = 0;
    n = 0;
    i = -1;
    do {
        i = (s16) (i + 1);
        while (i < 3 && ((p = func_01ffda04(i)) == 0 || func_0204e000(i) != 0 || func_0203d74c((s32) p) != 0)) {
            i = (s16) (i + 1);
        }
    } while (n++ < arg0);
    if (i >= 3) {
        i = -1;
    }
    if (i >= 0) {
        r = func_01ffda04(i);
    }
    return (s32) r;
}
