/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02020014 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern s32 func_02034e44(u8 *p);
extern void func_02026c14(u8 *p);
extern void func_02025538(u8 *p);
extern void func_02023644(u8 *p, s32 a, s32 b);

void func_02020004(u8 *p)
{
    s32 r;
    *(u16 *)(p + 256 + 82) = 0x11a;
    r = func_02034e44(p);
    *(u16 *)(p + 256 + 88) = (u16)r;
    p[151] = 7;
    func_02026c14(p);
    func_02025538(p);
    func_02023644(p, 51, 1);
}
