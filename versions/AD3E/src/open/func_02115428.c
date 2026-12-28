#include "m2c.h"

#include "globals.h"
void func_02115b04(s32);
s32 func_02114698(s32);
s32 func_02115428(s32 arg0) {
    s16 *p = (s16 *) data_0215a078;

    if (p[arg0] == 0) {
        return 1;
    }
    if (p[arg0] == 2) {
        p[arg0] = 0;
        if (*(s32 *) ((s8 *) data_0215a078 + (arg0 << 2) + 8) != 0) {
            func_02115b04(*(s32 *) ((s8 *) data_0215a078 + (arg0 << 2) + 8));
            *(s32 *) ((s8 *) data_0215a078 + arg0 * 4 + 8) = 0;
        }
        if (func_02114698(arg0) != 0) {
            return 1;
        }
    }
    return 0;
}
