/* compiler: 1.2/base */
/* func_0208ba24 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0213f33c[];
extern u32 data_0213f340[];
extern u8 *data_021583a8;
extern u32 *func_0208c674(u32 *a, u32 *b, u32 *c, u32 d);

void func_0208b978(u32 *p0, u32 p1, u32 p2, u32 p3) {
    u32 *r                           = func_0208c674(p0, data_0213f33c, data_0213f340, p3);
    *(u32 **) (data_021583a8 + 0x10) = r;
}
