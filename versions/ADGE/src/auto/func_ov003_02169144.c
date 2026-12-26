/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216b0a4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 func_020207bc(u8 *p);
extern void func_020264e4(u8 *p);
extern void func_02025594(u8 *p);
extern void func_0202d804(u8 *p, u32 n);

void func_ov003_02169144(u8 *param_1)
{
    u32 r;
    *(u16 *)((u8 *)param_1 + 256 + 82) = 113;
    *(param_1 + 147) = 14;
    r = func_020207bc(param_1);
    *(param_1 + 144) = r;
    *(param_1 + 151) = 1;
    func_020264e4(param_1);
    func_02025594(param_1);
    func_0202d804(param_1, 6);
}
