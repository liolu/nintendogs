/* compiler: 1.2/base */
#include "ctx.h"

#include "globals.h"

extern void func_01ff8894(u8 *a, u8 *b, u8 *c);

void func_01ffab80(u8 *unused, u8 *x) {
    u8 *base;
    u8 *c;

    base = data_027c0408;
    c    = base + 0x324;
    c    = c + 0xc;
    base = base + 0x1e0;
    func_01ff8894(x, base, c);
}
