#include "m2c.h"

#include "globals.h"
void func_020eced8(s32);
s32 func_020eba6c(s32);
s32 func_020ec7fc(s32 arg0) {
    s16 *p = (s16 *) data_0215bd6c;

    if (p[arg0] == 0) {
        return 1;
    }
    if (p[arg0] == 2) {
        p[arg0] = 0;
        if (*(s32 *) ((s8 *) data_0215bd6c + (arg0 << 2) + 8) != 0) {
            func_020eced8(*(s32 *) ((s8 *) data_0215bd6c + (arg0 << 2) + 8));
            *(s32 *) ((s8 *) data_0215bd6c + arg0 * 4 + 8) = 0;
        }
        if (func_020eba6c(arg0) != 0) {
            return 1;
        }
    }
    return 0;
}
