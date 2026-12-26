/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216cad0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020264e4(u8 *p);
extern void func_02025594(u8 *p);
extern void func_02023644(u8 *p, u32 a, u32 b);
extern void func_0202d804(u8 *p, u32 v);

typedef struct { u8 pad[0x152]; u16 s0; } Obj;

void func_ov003_0216ab70(u8 *p)
{
    ((Obj *)p)->s0 = 112;
    *(u8 *)(p + 147) = 9;
    *(u8 *)(p + 152) = 9;
    func_020264e4(p);
    func_02025594(p);
    func_02023644(p, 5, 1);
    func_0202d804(p, 5);
}
