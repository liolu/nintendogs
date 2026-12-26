/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216c094 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020264e4(s32 p);
extern void func_02025594(s32 p);
extern void func_02023644(s32 p, s32 a, s32 b);
extern void func_020235a4(s32 p, s32 a, s32 b);
extern void func_0202d804(s32 p, s32 a);

void func_ov003_0216a134(s32 param_1)
{
    *(u16 *)((u8 *)param_1 + 256 + 82) = 42;
    *(u16 *)((u8 *)param_1 + 256 + 84) = 48;
    *((u8 *)param_1 + 147) = 9;
    *((u8 *)param_1 + 152) = 9;
    *((u8 *)param_1 + 151) = 3;
    func_020264e4(param_1);
    func_02025594(param_1);
    func_02023644(param_1, 3, 1);
    func_020235a4(param_1, 3, 1);
    func_0202d804(param_1, 3);
}
