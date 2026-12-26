/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216f028 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 func_02034e44(u8 *p);
extern void func_02025dc4(u8 *p);
extern u8 func_02025538(u8 *p);

u8 func_ov003_0216d0c8(u8 *p)
{
    u32 uVar2;

    *(u16 *)(p + 256 + 82) = 0x162;
    uVar2 = func_02034e44(p);
    *(u16 *)(p + 256 + 88) = uVar2;
    p[147] = 5;
    p[151] = 2;
    func_02025dc4(p);
    return func_02025538(p);
}
