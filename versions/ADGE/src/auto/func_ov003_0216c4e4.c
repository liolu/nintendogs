/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0216e444 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u16 func_0203801c(void);
extern void func_02026b9c(u8 *p);
extern u32 func_02025538(u8 *p);

u32 func_ov003_0216c4e4(u8 *p)
{
    u16 h;
    h = func_0203801c();
    *(u16 *)((u32)((u8 *)p + 256) + 82) = h;
    *(u8 *)(p + 147) = 5;
    func_02026b9c(p);
    return func_02025538(p);
}
