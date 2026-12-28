/* compiler: 1.2/base -pragma "avoid_byte all" */
/* func_0205f398 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void *func_0205f02c(void *dst, const void *src, u32 n) {
    u8 *d       = dst;
    const u8 *s = src;
    while (n != 0) {
        *d++ = *s++;
        n--;
    }
    return dst;
}
