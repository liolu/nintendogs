#include "m2c.h"

#include "globals.h"
void func_020f73d4(s32);
s32 func_020f5f68(s32);
s32 func_020f6cf8(s32 arg0) {
    s16 *p = (s16 *) data_02159efc;

    if (p[arg0] == 0) {
        return 1;
    }
    if (p[arg0] == 2) {
        p[arg0] = 0;
        if (*(s32 *) ((s8 *) data_02159efc + (arg0 << 2) + 8) != 0) {
            func_020f73d4(*(s32 *) ((s8 *) data_02159efc + (arg0 << 2) + 8));
            *(s32 *) ((s8 *) data_02159efc + arg0 * 4 + 8) = 0;
        }
        if (func_020f5f68(arg0) != 0) {
            return 1;
        }
    }
    return 0;
}
