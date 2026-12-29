/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base */
/* func_02112220 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 *data_02153740;
void func_020b85bc(void) {
    u8 *q = data_02153740;
    s32 i = 0;
    q     = q + 0x14ac;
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
