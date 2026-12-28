#include "m2c.h"
s32 func_0205ed88(void);
s32 func_02059764(s32 arg0, s32 arg1, s32 arg2) {
    u32 *ptr;
    u32 old;

    ptr  = (u32 *) func_0205ed88();
    old  = *ptr;
    *ptr = (old & ~arg0) ^ arg1;
    return (s32) old;
}
