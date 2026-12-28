/* compiler: 1.2/base */
/* func_0208ba24 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02140de8[];
extern u32 data_02140dec[];
extern u8 *data_0215b2d0;
extern u32 *func_0208cfcc(u32 *a, u32 *b, u32 *c, u32 d);

void func_0208c3e8(u32 *p0, u32 p1, u32 p2, u32 p3) {
    u32 *r                           = func_0208cfcc(p0, data_02140de8, data_02140dec, p3);
    *(u32 **) (data_0215b2d0 + 0x10) = r;
}
