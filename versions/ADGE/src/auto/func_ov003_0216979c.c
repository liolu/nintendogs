/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216b6fc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 func_02020814(u8 *p);
extern void func_020264e4(u8 *p);
extern void func_02025594(u8 *p);
extern void func_02023644(u8 *p, s32 a, s32 b);
extern void func_0202d804(u8 *p, s32 n);

void func_ov003_0216979c(u8 *p)
{
    u32 v;

    *(u16 *)(p + 256 + 82) = 0x71;
    v = func_02020814(p);
    *(u16 *)(p + 256 + 84) = v;
    p[151] = 4;
    func_020264e4(p);
    func_02025594(p);
    func_02023644(p, 6, 2);
    func_0202d804(p, 6);
}
