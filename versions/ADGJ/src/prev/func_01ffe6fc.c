/* compiler: 1.2/base */
/* func_02077950 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_027c08a4[];

void func_01ffe6fc(u32 *p) {
    u32 *g = (u32 *) data_027c08a4;
    if (*(u32 *) g == 0) {
        *p                      = 0;
        *(u32 **) data_027c08a4 = p;
    }
}
