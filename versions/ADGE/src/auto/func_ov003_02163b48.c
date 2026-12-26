/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02165aa8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026484(u8 *p);
extern void func_02025850(u8 *p);
extern void func_02033e78(u8 *p);

typedef struct { u8 pad[0x152]; u16 s0; u8 pad2[2]; u16 s1; } Obj;

void func_ov003_02163b48(u8 *p)
{
    Obj *o = (Obj *)p;
    o->s0 = 162;
    o->s1 = 4;
    *(u8 *)(p + 147) = 19;
    *(u8 *)(p + 151) = 4;
    func_02026484(p);
    func_02025850(p);
    func_02033e78(p);
}
