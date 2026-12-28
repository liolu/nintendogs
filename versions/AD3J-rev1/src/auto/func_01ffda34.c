/* compiler: 1.2/base */
#include "ctx.h"
void func_01ffda34(s32 r0, u32 r1, u32 r2, u32 r3) {
    volatile u32 *b = (volatile u32 *) 0x40000b0;
    volatile u32 *e;
    u32 t;
    *(volatile u32 *) (0x4000000 + r0 * 12 + 0xb0) = r1;
    e                                              = (volatile u32 *) (0x40000b0 + r0 * 12);
    e[1]                                           = r2;
    e[2]                                           = r3;
    t                                              = b[0];
    t                                              = b[0];
    if (r0 == 0) {
        t    = 0;
        e[0] = t;
        e[1] = t;
        e[2] = 0x81400001;
    }
    t = b[0];
    t = b[0];
}
