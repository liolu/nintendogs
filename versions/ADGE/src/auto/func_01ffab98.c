/* compiler: 1.2/base */
#include "ctx.h"

extern u8 *data_027c0b64;
extern int func_01ff8894(int a, u8 *b, u8 *c);

int func_01ffab98(int unused, int a) {
    u8 *p = data_027c0b64;
    u8 *q;
    q = p + 0x30c;
    q = q + 0xc;
    return func_01ff8894(a, p + 0x1e0, q);
}
