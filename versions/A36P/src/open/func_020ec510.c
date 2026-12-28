#include "m2c.h"

#include "globals.h"
void func_020ecbec(s32);
s32 func_020eb780(s32);
s32 func_020ec510(s32 arg0) {
    s16 *p = (s16 *) data_0215be3c;

    if (p[arg0] == 0) {
        return 1;
    }
    if (p[arg0] == 2) {
        p[arg0] = 0;
        if (*(s32 *) ((s8 *) data_0215be3c + (arg0 << 2) + 8) != 0) {
            func_020ecbec(*(s32 *) ((s8 *) data_0215be3c + (arg0 << 2) + 8));
            *(s32 *) ((s8 *) data_0215be3c + arg0 * 4 + 8) = 0;
        }
        if (func_020eb780(arg0) != 0) {
            return 1;
        }
    }
    return 0;
}
