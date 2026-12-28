#include "m2c.h"

#include "globals.h"
s32 func_02062164(void);
void func_020ca210(void) {
    s32 q;
    s32 t;
    s64 p;

    q             = (func_02062164() << 12) / 0x7FFF;
    t             = (s32) (((s64) q * 0xF0000 + 0x800) >> 12) + 0x3C000;
    p             = (s64) t * 0xB60B60B60BLL + 0x80000000000LL;
    data_021592f0 = (u16) (p >> 44);

    q             = (func_02062164() << 12) / 0x7FFF;
    t             = (s32) (((s64) q * 0x1B000 + 0x800) >> 12) + 0x3000;
    data_021592f8 = t;
}
