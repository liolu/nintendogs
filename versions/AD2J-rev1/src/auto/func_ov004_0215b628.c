/* compiler: 1.2/base */
/* func_ov005_0215fa8c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 *data_0214b484;
extern void func_0203e2b8(u8 *p, u32 x);

void func_ov004_0215b628(u8 *param_1) {
    u32 *P;
    u32 nv;
    u16 lo;
    u16 hi;
    u32 m;
    if (*(u16 *) (param_1 + 0x10a) <= 60) {
        return;
    }
    P  = data_0214b484;
    nv = *P * 0x10dcd + 1;
    *P = nv;
    lo = nv;
    m  = lo * 20;
    hi = m >> 16;
    if (hi == 0) {
        func_0203e2b8(param_1, 0x45f);
    }
}
