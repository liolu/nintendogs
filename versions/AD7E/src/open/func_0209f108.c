#include "m2c.h"

#include "globals.h"
s32 func_020621d4(void);
void func_0209f108(void) {
    s32 q;
    s32 t;
    s64 p;

    q             = (func_020621d4() << 12) / 0x7FFF;
    t             = (s32) (((s64) q * 0xF0000 + 0x800) >> 12) + 0x3C000;
    p             = (s64) t * 0xB60B60B60BLL + 0x80000000000LL;
    data_021577e4 = (u16) (p >> 44);

    q             = (func_020621d4() << 12) / 0x7FFF;
    t             = (s32) (((s64) q * 0x1B000 + 0x800) >> 12) + 0x3000;
    data_021577ec = t;
}
