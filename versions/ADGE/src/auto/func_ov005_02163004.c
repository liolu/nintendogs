/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov005_02164f64 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 func_020207bc(u8 *p);
extern void func_020264e4(u8 *p);
extern u8 func_02025594(u8 *p);

typedef struct { u8 pad[0x152]; u16 s0; } Obj;

u8 func_ov005_02163004(u8 *p)
{
    u32 r;
    ((Obj *)p)->s0 = 1;
    r = func_020207bc(p);
    *(u8 *)(p + 143) = r;
    *(u8 *)(p + 151) = 1;
    func_020264e4(p);
    return func_02025594(p);
}
