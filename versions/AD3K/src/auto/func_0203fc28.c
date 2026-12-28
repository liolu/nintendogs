/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0203ff48 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

void func_0203fc28(void) {
    s32 i;
    u32 v;
    i = 0;
    v = 255;
    do {
        u32 t = *(u32 *) (((u8 *) data_02151e84) + i * 4 + 0x54);
        if (t != 0) {
            u8 *q = (u8 *) (t + 182);
            *q    = v;
        }
        i = (s8) (i + 1);
    } while (i < 3);
}
