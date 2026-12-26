/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216e328 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern void func_02026bc0(u8 *p);
extern void func_02025ba0(u8 *p);
extern s32 func_02028120(u8 *p);
extern s32 func_01ff8930(s32 x);


void func_ov003_0216c3c8(u8 *p)
{
    s32 x;
    *(u16 *)(p + 256 + 82) = 0x178;
    p[151] = 4;
    func_02026bc0(p);
    func_02025ba0(p);
    x = func_01ff8930(func_02028120(p));
    *(s32 *)(p + 0x25c) = ((s32)(((s64)(x) * (-192) + 0x800) >> 12));
}
