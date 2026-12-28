#include "m2c.h"
s32 func_0208fd2c(s32 arg0);
s64 func_0208f68c(s32 arg0, s32 arg1, s32 arg2);
s32 func_02092370(s32 arg0, s32 arg1, s32 arg2) {
    s32 result = 0;

    if (func_0208fd2c(arg0 + 0x834) != 0) {
        if (func_0208f68c(arg0 + 0x834, arg1, arg2) >= 0x708) {
            result = 1;
        }
    } else {
        result = 1;
    }
    return result;
}
