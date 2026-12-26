/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216b75c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u16 func_02020814(u8 *p);
extern void func_020264e4(u8 *p);
extern void func_02025594(u8 *p);
extern void func_02023644(u8 *p, u32 a, u32 b);
extern void func_0202d804(u8 *p, s32 n);

typedef struct { u8 pad[0x152]; u16 s0; u16 s1; } Obj;

void func_ov003_021697fc(u8 *p)
{
    Obj *o = (Obj *)p;
    u16 r;
    o->s0 = 112;
    r = func_02020814(p);
    o->s1 = r;
    *(u8 *)(p + 151) = 4;
    func_020264e4(p);
    func_02025594(p);
    func_02023644(p, 5, 2);
    func_0202d804(p, 5);
}
