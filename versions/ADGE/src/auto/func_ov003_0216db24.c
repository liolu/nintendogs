/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216fa84 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"


extern s32 func_02028114(u8 *p);
extern void func_02025538(u8 *p);

typedef struct { u8 pad[0x152]; u16 s0; u8 pad2[2]; u16 s1; } Obj;

void func_ov003_0216db24(u8 *p)
{
    s32 x;
    ((Obj *)p)->s0 = 368;
    ((Obj *)p)->s1 = 4;
    *(u8 *)(p + 151) = 4;
    *(u8 *)(p + 152) = 1;
    x = func_02028114(p);
    *(s32 *)(p + 0x240) = ((s32)(((s64)(x) * (-1024) + 0x800) >> 12));
    *(u32 *)(p + 0x244) = 0x111;
    *(u32 *)(p + 0x24c) = 0x99c;
    func_02025538(p);
}
