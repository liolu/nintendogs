#include "m2c.h"
s32 func_02112a3c(void) {
    s32 t;

    func_01ffda04();
    t = func_020280f8();
    return (s32) (((s64) t * 0x3000 + 0x800) >> 12);
}
