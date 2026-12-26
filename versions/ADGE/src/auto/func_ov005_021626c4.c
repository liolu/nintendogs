/* compiler: 1.2/base */
/* func_ov005_02164624 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_ov005_02165fa4;
extern void func_ov005_0215f6e4(s32 x);

void func_ov005_021626c4(void) {
    s32 t;
    t = *(s16 *) (data_ov005_02165fa4 + 0x2c);
    t = t << 12;
    ((void (*)(s32)) func_ov005_0215f6e4)(t / 10000);
}
