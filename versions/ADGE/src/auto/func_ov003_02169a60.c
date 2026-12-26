/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216b9c0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020264e4(s32 p);
extern void func_02025594(s32 p);
extern void func_0202d804(s32 p, s32 x);

void func_ov003_02169a60(s32 p)
{
    *(u16 *)((u8 *)p + 0x152) = 0x18b;
    *(u16 *)((u8 *)p + 0x154) = 17;
    ((u8 *)p)[151] = 4;
    func_020264e4(p);
    func_02025594(p);
    func_0202d804(p, 7);
}
