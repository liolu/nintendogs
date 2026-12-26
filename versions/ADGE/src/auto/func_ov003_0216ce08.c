/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0216ed68 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026688(u8 *p);
extern void func_02025d04(u8 *p);

typedef struct { u8 pad[0x152]; u16 s0; u8 pad2[2]; u16 s1; } Obj;

void func_ov003_0216ce08(u8 *p)
{
    Obj *o = (Obj *)p;
    o->s0 = 17;
    o->s1 = 1;
    *(u8 *)(p + 147) = 5;
    *(u8 *)(p + 152) = 1;
    func_02026688(p);
    func_02025d04(p);
    *(u32 *)(p + 0x948) = *(u32 *)(p + 0x948) | 1;
}
