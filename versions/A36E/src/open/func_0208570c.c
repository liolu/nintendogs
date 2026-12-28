#include "m2c.h"
extern s32 func_02085750(s32 arg0);
extern s32 func_02085750(s32);
s32 func_02085750(s32 arg0);
s32 func_0208570c(s32 arg0, s32 arg1) {
    s32 base = arg0 + 8;

    if ((arg1 < 0) || (arg1 >= func_02085750(arg0))) {
        return 0;
    }
    return base + arg1 * 6;
}
