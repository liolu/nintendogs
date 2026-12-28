/* compiler: 1.2/base */
/* func_02070b64 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0214dca4[];
extern void func_0206fe8c(u8 *a, u32 b);

void func_020705c4(u32 p) {
    s32 i = 0;
    u8 *e = data_0214dca4;
    do {
        if (*(u8 *) (e + 0x2c) != 0) {
            func_0206fe8c(e, p);
        }
        i = i + 1;
        e = e + 68;
    } while (i < 16);
}
