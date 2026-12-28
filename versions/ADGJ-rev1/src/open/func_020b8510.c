/* compiler: 1.2/base */
/* func_0211216c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 *data_02153740;
void func_020b8510(s32 idx, u16 v) {
    u8 *p = data_02153740;
    s32 i = 0;
    p     = p + 0x283c + (idx << 11);
    do {
        i++;
        *(u16 *) (p + 4) = v;
        p += 16;
    } while (i < 128);
}
