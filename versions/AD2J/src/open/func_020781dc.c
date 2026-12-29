#include "m2c.h"
s32 func_020781dc(void) {
    s32 t;

    func_01ffda04();
    t = func_02031a70();
    return (s32) (((s64) t * 0x3000 + 0x800) >> 12);
}
