/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216b7bc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_02020814(u8 *p);
extern void func_020264e4(u8 *p);
extern void func_02025594(u8 *p);
extern void func_02023644(u8 *p, u32 a, u32 b);
extern void func_0202d804(u8 *p, u32 v);

void func_ov003_0216985c(u8 *param_1)
{
    s32 r;
    *(u16 *)((u8 *)param_1 + 256 + 82) = 79;
    r = func_02020814(param_1);
    *(u16 *)((u8 *)param_1 + 256 + 84) = (u16)r;
    *(u8 *)(param_1 + 151) = 4;
    func_020264e4(param_1);
    func_02025594(param_1);
    func_02023644(param_1, 4, 2);
    func_0202d804(param_1, 4);
}
