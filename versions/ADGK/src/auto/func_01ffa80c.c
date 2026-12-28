/* compiler: 1.2/base */
#include "ctx.h"

#include "globals.h"

extern int func_01ff8508(int a, u8 *b, u8 *c);

int func_01ffa80c(int unused, int a) {
    u8 *p = data_027c0364;
    u8 *q;
    q = p + 0x30c;
    q = q + 0xc;
    return func_01ff8508(a, p + 0x1e0, q);
}
