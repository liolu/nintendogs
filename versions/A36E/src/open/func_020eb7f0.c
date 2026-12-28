#include "m2c.h"

#include "globals.h"
s32 func_0206c218(u16, s32, s32);
s32 func_020034f0(s32, s32);
s32 func_020eb7f0(s32 arg0, s32 arg1) {
    s16 *p = data_02145bcc;

    while (p[2] != -1) {
        if (p[1] == arg1 && p[0] == arg0) {
            return (s32) p;
        }
        p += 16;
    }
    return 0;
}
