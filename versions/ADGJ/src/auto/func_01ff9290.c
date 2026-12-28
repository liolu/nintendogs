/* compiler: 1.2/base */
/* func_ov005_0215ca04 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void data_027c0c0c(u8 *a, u8 *b, u32 c);

void func_01ff9290(u8 *p)
{
    void (*fp)(u8 *, u8 *, u32) = data_027c0c0c;
    fp(p, p + 0x360, 0x802);
}
