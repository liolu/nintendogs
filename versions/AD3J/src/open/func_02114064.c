#include "m2c.h"

#include "globals.h"
void func_02114740(s32);
s32 func_021132ec(s32);
s32 func_02114064(s32 arg0) {
    s16 *p = (s16 *) data_02156a4c;

    if (p[arg0] == 0) {
        return 1;
    }
    if (p[arg0] == 2) {
        p[arg0] = 0;
        if (*(s32 *) ((s8 *) data_02156a4c + (arg0 << 2) + 8) != 0) {
            func_02114740(*(s32 *) ((s8 *) data_02156a4c + (arg0 << 2) + 8));
            *(s32 *) ((s8 *) data_02156a4c + arg0 * 4 + 8) = 0;
        }
        if (func_021132ec(arg0) != 0) {
            return 1;
        }
    }
    return 0;
}
