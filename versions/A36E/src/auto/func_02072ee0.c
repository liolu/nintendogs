/* compiler: 1.2/base */
/* func_02073534 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0214e768[];
extern void func_02072d28(u8 *a, u32 b);

void func_02072ee0(u32 p) {
    s32 i = 0;
    u8 *e = data_0214e768;
    do {
        if (((*(s32 *) (e + 0x10c)) << 31) >> 31) {
            func_02072d28(e, p);
        }
        i = i + 1;
        e = e + 348;
    } while (i < 4);
}
