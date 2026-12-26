/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02168300 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020264e4(u8 *p);
extern void func_02025594(u8 *p);
extern void func_0202d804(u8 *p, s32 v);

typedef struct { u8 pad[0x152]; u16 s0; u16 s1; } Obj;

void func_ov003_021663a0(u8 *p)
{
    Obj *o = (Obj *)p;
    o->s0 = 0x18c;
    o->s1 = 0x13;
    *(u8 *)(p + 151) = 1;
    func_020264e4(p);
    func_02025594(p);
    func_0202d804(p, 8);
}
