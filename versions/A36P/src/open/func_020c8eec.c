#include "m2c.h"
s32 func_020c8eec(void) {
    s32 t;

    func_01ffdb08();
    t = func_02028130();
    return (s32) (((s64) t * 0x3000 + 0x800) >> 12);
}
