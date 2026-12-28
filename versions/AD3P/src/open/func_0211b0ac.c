#include "m2c.h"
s32 func_020341f0(s32);
s32 func_02044ce4(s32);
void *func_01ffdb08(s32);
s32 func_0211b0ac(s32 arg0) {
    void *r;
    s16 n;
    s16 i;
    void *p;

    r = 0;
    n = 0;
    i = -1;
    do {
        i = (s16) (i + 1);
        while (i < 3 && ((p = func_01ffdb08(i)) == 0 || func_02044ce4(i) != 0 || func_020341f0((s32) p) != 0)) {
            i = (s16) (i + 1);
        }
    } while (n++ < arg0);
    if (i >= 3) {
        i = -1;
    }
    if (i >= 0) {
        r = func_01ffdb08(i);
    }
    return (s32) r;
}
