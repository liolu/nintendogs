/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_0207790c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 *data_021554e8;
void func_020f2b14(s32 idx, u16 v) {
    u8 *p = data_021554e8;
    s32 i = 0;
    p     = p + 0x14a8 + (idx << 11);
    do {
        i++;
        *(u16 *) (p + 4) = v;
        p += 16;
    } while (i < 128);
}
