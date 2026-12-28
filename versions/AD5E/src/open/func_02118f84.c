#include "m2c.h"

#include "globals.h"
s32 func_0206cbc4(u16, s32, s32);
s32 func_020034f0(s32, s32);
s32 func_02118f84(s32 arg0, s32 arg1) {
    s16 *p = data_0214af44;

    while (p[2] != -1) {
        if (p[1] == arg1 && p[0] == arg0) {
            return (s32) p;
        }
        p += 16;
    }
    return 0;
}
