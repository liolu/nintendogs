#include "m2c.h"

#include "globals.h"
void func_02102560(s32);
s32 func_021010f4(s32);
s32 func_02101e84(s32 arg0) {
    s16 *p = (s16 *) data_0215ba78;

    if (p[arg0] == 0) {
        return 1;
    }
    if (p[arg0] == 2) {
        p[arg0] = 0;
        if (*(s32 *) ((s8 *) data_0215ba78 + (arg0 << 2) + 8) != 0) {
            func_02102560(*(s32 *) ((s8 *) data_0215ba78 + (arg0 << 2) + 8));
            *(s32 *) ((s8 *) data_0215ba78 + arg0 * 4 + 8) = 0;
        }
        if (func_021010f4(arg0) != 0) {
            return 1;
        }
    }
    return 0;
}
