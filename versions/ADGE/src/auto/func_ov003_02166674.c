/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021685d4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020264e4(u8 *p);
extern void func_02025594(u8 *p);
extern void func_0202d804(u8 *p, s32 b);

void func_ov003_02166674(u8 *p)
{
    *(u16 *)((u32)((u8 *)p + 256) + 82) = 119;
    *(u8 *)(p + 151) = 1;
    func_020264e4(p);
    func_02025594(p);
    func_0202d804(p, 6);
}
