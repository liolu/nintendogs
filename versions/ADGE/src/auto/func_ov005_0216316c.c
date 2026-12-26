/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov005_021650cc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_02020884(u8 *p);
extern void func_020264e4(u8 *p);
extern s32 func_02025594(u8 *p);

s32 func_ov005_0216316c(u8 *param_1)
{
    s32 r;
    *(u16 *)((u8 *)param_1 + 256 + 82) = 0;
    r = func_02020884(param_1);
    *(u16 *)((u8 *)param_1 + 256 + 84) = (u16)r;
    *(u8 *)(param_1 + 151) = 4;
    func_020264e4(param_1);
    return func_02025594(param_1);
}
