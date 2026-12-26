/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216b918 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern s32 func_02020814(u8 *p);
extern void func_020264e4(u8 *p);
extern void func_02025594(u8 *p);
extern void func_02023644(u8 *p, u32 a, u32 b);
extern void func_0202d804(u8 *p, u32 a);

void func_ov003_021699b8(u8 *param_1)
{
    s32 iVar1;
    *(u16 *)(param_1 + 256 + 82) = 0;
    iVar1 = func_02020814(param_1);
    *(s16 *)(param_1 + 256 + 84) = (s16)iVar1;
    param_1[151] = 4;
    func_020264e4(param_1);
    func_02025594(param_1);
    func_02023644(param_1, 26, 1);
    func_0202d804(param_1, 0);
}
