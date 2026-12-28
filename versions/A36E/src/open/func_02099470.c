#include "m2c.h"
s32 func_020994a0(void *arg0, s32 arg1);
extern s32 func_020994a0(void *, s32);
extern s32 func_020994a0(void *arg0, s32 arg1);
s32 func_02099470(u8 *arg0, s32 arg1, s32 arg2) {
    s32 idx = func_020994a0(arg0, arg1);

    if (idx != -1) {
        *(s32 *) (arg0 + idx * 4 + 0x38) = arg2;
    }
    return idx;
}
