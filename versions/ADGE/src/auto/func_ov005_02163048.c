/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov005_02164fa8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern void func_020264e4(u8 *p);
extern u8 func_02025594(u8 *p);

u8 func_ov005_02163048(u8 *param_1)
{
    vu8 *t = (vu8 *)(param_1 + 151);
    u32 v;
    *(u16 *)((u8 *)param_1 + 256 + 82) = 0x1e4;
    v = 1;
    *(u8 *)(t) = (u8)(v);
    func_020264e4(param_1);
    return func_02025594(param_1);
}
