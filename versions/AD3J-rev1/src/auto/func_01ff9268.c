/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "ctx.h"

#include "globals.h"

extern int func_01ff8894(int a, u8 *b, u8 *c);

int func_01ff9268(int unused, int a) {
    u8 *p = data_027c0408;
    u8 *q;
    q = p + 0x33c;
    q = q + 0xc;
    return func_01ff8894(a, p + 0x1e0, q);
}
