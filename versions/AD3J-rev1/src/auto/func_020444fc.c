/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02044b58 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0214b484;

void func_020444fc(void) {
    s32 i;
    u32 v;
    i = 0;
    v = 255;
    do {
        u32 t = *(u32 *) (data_0214b484 + i * 4 + 0x50);
        if (t != 0) {
            u8 *q = (u8 *) (t + 0xc9);
            *q    = v;
        }
        i = (s8) (i + 1);
    } while (i < 3);
}
