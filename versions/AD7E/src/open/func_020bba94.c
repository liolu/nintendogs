#include "m2c.h"
s32 func_020b92c8(s32 arg0);
s64 func_020b8c28(s32 arg0, s32 arg1, s32 arg2);
s32 func_020bba94(s32 arg0, s32 arg1, s32 arg2) {
    s32 result = 0;

    if (func_020b92c8(arg0 + 0x834) != 0) {
        if (func_020b8c28(arg0 + 0x834, arg1, arg2) >= 0x708) {
            result = 1;
        }
    } else {
        result = 1;
    }
    return result;
}
