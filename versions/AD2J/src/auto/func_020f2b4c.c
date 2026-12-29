/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_020779b8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 *data_021554e8;
void func_020f2b4c(void) {
    u8 *q = data_021554e8;
    s32 i = 0;
    q     = q + 0x14a8;
    q     = (u8 *) ((u32) q + 0x1000);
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
