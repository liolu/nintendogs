#include "m2c.h"

#include "globals.h"
s32 func_0206cf80(u16, s32, s32);
s32 func_02003570(s32, s32);
s32 func_0210f838(s32 arg0, s32 arg1) {
    s16 *p = data_0214bbc0;

    while (p[2] != -1) {
        if (p[1] == arg1 && p[0] == arg0) {
            return (s32) p;
        }
        p += 16;
    }
    return 0;
}
