/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0202944c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_02029278(u8 *p, s32 a, s32 b);

void func_02029190(u8 *p, s32 a, s32 b, s32 c)
{
    s16 v;

    if (c < 0)
        return;
    if (func_02029278(p, a, b) == 0)
        a = (s8)(-a);
    v = *(s16 *)(p + 240);
    if (v > 0 && v < 111) {
        if (a <= 0)
            return;
        if (a == v)
            return;
    }
    p[0xa8] = 0;
    *(u16 *)(p + 0x112) = 0;
    *(s16 *)(p + 0xf0) = 111;
    p[0xa5] = 0;
    p[0xa3] = 0;
    p[0xa8] = 1;
    *(s16 *)(p + 0xf0) = a;
    p[0xa5] = b;
    *(u16 *)(p + 0x112) = c;
}
