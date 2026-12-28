/* compiler: 1.2/base */
/* func_020805f8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_02080704(u32 a, s32 n) {
    u32 end = n + a;
    u32 p   = a & 0xffffffe0u;
    do {
        asm { mcr p15, 0, p, c7, c6, 1 }
        p = p + 0x20;
    } while ((s32) p < (s32) end);
}
