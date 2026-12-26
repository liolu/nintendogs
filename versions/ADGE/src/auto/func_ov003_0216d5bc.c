/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216f51c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026a9c(u8 *p);
extern u8 func_02025a74(u8 *p);

typedef struct { u8 pad[0x152]; u16 s0; } Obj;

u8 func_ov003_0216d5bc(u8 *p)
{
    ((Obj *)p)->s0 = 334;
    *(u8 *)(p + 147) = 8;
    *(u8 *)(p + 152) = 1;
    *(u8 *)(p + 171) = 1;
    func_02026a9c(p);
    return func_02025a74(p);
}
