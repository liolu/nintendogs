/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216ff3c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_0202674c(u8 *p);
extern void func_02025ba0(u8 *p);
extern u8 func_02036b54(u8 *p);

u8 func_ov003_0216dfdc(u8 *param_1)
{
    *(u16 *)((u8 *)param_1 + 256 + 82) = 18;
    *(u16 *)((u8 *)param_1 + 256 + 86) = 1;
    *(u8 *)(param_1 + 152) = 1;
    func_0202674c(param_1);
    func_02025ba0(param_1);
    *(vu32 *)(param_1 + 0x948) = *(vu32 *)(param_1 + 0x948) | 1;
    return func_02036b54(param_1);
}
