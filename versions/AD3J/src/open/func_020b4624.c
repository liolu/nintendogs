#include "m2c.h"
s32 func_0203d74c(s32);
s32 func_0204e000(s32);
void *func_01ffda04(s32);
s32 func_020b4624(s32 arg0) {
    s16 n;
    s16 i;
    void *p;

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
    return i;
}
