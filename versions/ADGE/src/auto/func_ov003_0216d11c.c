/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216f07c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u16 func_02034e44(u8 *p);
extern void func_02025dc4(u8 *p);
extern u8 func_02025538(u8 *p);

typedef struct { u8 pad[0x152]; u16 s0; u8 pad2[4]; u16 s1; } Obj;

u8 func_ov003_0216d11c(u8 *p)
{
    Obj *o = (Obj *)p;
    u16 r;
    o->s0 = 0x111;
    r = func_02034e44(p);
    o->s1 = r;
    *(u8 *)(p + 147) = 5;
    *(u8 *)(p + 151) = 1;
    func_02025dc4(p);
    return func_02025538(p);
}
