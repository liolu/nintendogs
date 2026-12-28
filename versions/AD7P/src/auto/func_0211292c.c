/* compiler: 2.0/sp1p5 */
/* compiler: 1.2/base */
/* func_0209b5fc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 *data_0215bd78;
void func_0211292c(void) {
    u8 *q = data_0215bd78;
    s32 i = 0;
    q += 0x2840;
    q = (u8 *) ((u32) q + 0x1000);
    do {
        *(u32 *) q        = 0;
        *(u16 *) (q + 6)  = 0;
        *(u16 *) (q + 8)  = 0;
        *(u16 *) (q + 10) = 0;
        *(u16 *) (q + 12) = 0;
        i                 = i + 1;
        *(u16 *) (q + 4)  = 0;
        q                 = q + 16;
    } while (i < 128);
}
