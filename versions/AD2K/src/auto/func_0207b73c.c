/* compiler: 1.2/base */
/* func_0207fe70 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_0207b73c(void *p, void *n) {
    u32 *x;
    u32 *q;
    q = (u32 *) n;
    x = (u32 *) p;
    {
        u32 cur = *(u32 *) ((u8 *) p + 0x8c);
        if (cur == 0) {
            *(u32 *) ((u8 *) p + 0x88) = (u32) n;
        } else {
            *(u32 *) ((u8 *) (cur) + 0x10) = (u32) n;
        }
        *(u32 *) ((u8 *) n + 0x14) = cur;
        *(u32 *) ((u8 *) n + 0x10) = 0;
        *(u32 *) ((u8 *) p + 0x8c) = (u32) n;
    }
}
