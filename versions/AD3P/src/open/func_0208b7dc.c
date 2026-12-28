/* compiler: 1.2/base */
/* func_0208ba24 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0213eaa8[];
extern u32 data_0213eaac[];
extern u8 *data_02157b28;
extern u32 *func_0208c4d8(u32 *a, u32 *b, u32 *c, u32 d);

void func_0208b7dc(u32 *p0, u32 p1, u32 p2, u32 p3) {
    u32 *r                           = func_0208c4d8(p0, data_0213eaa8, data_0213eaac, p3);
    *(u32 **) (data_02157b28 + 0x10) = r;
}
