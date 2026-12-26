/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02165bcc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026484(s32 a);
extern u8 func_020257f4(s32 a);
extern void func_02033e78(s32 a);

void func_ov003_02163c6c(s32 param_1)
{
    u32 v;
    u8 *r;
    *(s16 *)((u8 *)param_1 + 256 + 82) = 0x91;
    *(s16 *)((u8 *)param_1 + 256 + 86) = 10;
    r = (u8 *)param_1 + 147;
    v = 19;
    *(u8 *)(r) = (u8)(v);
    r = (u8 *)param_1 + 151;
    v = 2;
    *(u8 *)(r) = (u8)(v);
    func_02026484(param_1);
    func_020257f4(param_1);
    func_02033e78(param_1);
}
