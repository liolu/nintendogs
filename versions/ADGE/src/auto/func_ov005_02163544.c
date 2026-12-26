/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov005_021654a4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

u16 func_02020884(u8 *p);
void func_020264e4(u8 *p);
u32 func_02025594(u8 *p);

u32 func_ov005_02163544(u8 *param_1)
{
    u32 iVar2;

    *(u16 *)(param_1 + 0x152) = 45;
    iVar2 = func_02020884(param_1);
    *(u16 *)(param_1 + 0x154) = (u16)iVar2;
    param_1[151] = 4;
    func_020264e4(param_1);
    return func_02025594(param_1);
}
