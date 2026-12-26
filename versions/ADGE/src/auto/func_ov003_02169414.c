/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216b374 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 func_020207bc(s32 a);
extern void func_020264e4(s32 a);
extern void func_02025594(s32 a);
extern void func_0202d804(s32 a, s32 b);

void func_ov003_02169414(s32 param_1)
{
    u32 uVar1;

    *(u16 *)((u8 *)param_1 + 256 + 82) = 0x18b;
    ((u8 *)param_1)[147] = 14;
    uVar1 = func_020207bc(param_1);
    ((u8 *)param_1)[143] = (u8)uVar1;
    ((u8 *)param_1)[151] = 1;
    func_020264e4(param_1);
    func_02025594(param_1);
    func_0202d804(param_1, 7);
}
