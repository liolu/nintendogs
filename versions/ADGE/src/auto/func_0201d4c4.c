/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0201d4d4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026a9c(u8 *p);
extern void func_02025594(u8 *p);
extern void func_021143d8(u32 a, s32 b);
extern u32 data_0214da80;

typedef struct { u8 pad[0x152]; u16 s0; u8 pad2[2]; u16 s1; } Obj;

void func_0201d4c4(u8 *p)
{
    Obj *o = (Obj *)p;
    u32 t;
    o->s0 = 19;
    o->s1 = 1;
    *(u8 *)(p + 147) = 5;
    *(u8 *)(p + 152) = 1;
    func_02026a9c(p);
    func_02025594(p);
    t = *(u32 *)(p + 0x948);
    *(u32 *)(p + 0x948) = t | 1;
    func_021143d8(data_0214da80, *(s8 *)(p + 0x88));
}
