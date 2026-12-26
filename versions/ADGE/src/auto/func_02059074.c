/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02059394 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 func_02034e44(s32 p);
extern void func_02026468(s32 p);
extern void func_02025690(s32 p);
extern s32 *data_0214da84;

void func_02059074(s32 param_1)
{
    s32 iVar2;

    *(u16 *)((u8 *)param_1 + 256 + 82) = 242;
    *(u16 *)((u8 *)param_1 + 256 + 88) = (u16)func_02034e44(param_1);
    ((u8 *)param_1)[147] = 5;
    ((u8 *)param_1)[151] = 1;
    func_02026468(param_1);
    func_02025690(param_1);
    iVar2 = *data_0214da84 * 0x10dcd + 1;
    *data_0214da84 = iVar2;
    *(u32 *)((u8 *)param_1 + 0x464) = (u16)(((u32)iVar2 << 16) >> 31);
}
