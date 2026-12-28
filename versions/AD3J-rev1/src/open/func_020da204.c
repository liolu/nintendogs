#include "m2c.h"

#include "globals.h"
void func_020da8e0(s32);
s32 func_020d948c(s32);
s32 func_020da204(s32 arg0) {
    s16 *p = (s16 *) data_02154ca4;

    if (p[arg0] == 0) {
        return 1;
    }
    if (p[arg0] == 2) {
        p[arg0] = 0;
        if (*(s32 *) ((s8 *) data_02154ca4 + (arg0 << 2) + 8) != 0) {
            func_020da8e0(*(s32 *) ((s8 *) data_02154ca4 + (arg0 << 2) + 8));
            *(s32 *) ((s8 *) data_02154ca4 + arg0 * 4 + 8) = 0;
        }
        if (func_020d948c(arg0) != 0) {
            return 1;
        }
    }
    return 0;
}
