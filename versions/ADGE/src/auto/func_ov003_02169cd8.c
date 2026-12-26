/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0216bc38 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020264e4(u8 *p);
extern u8 func_02025594(u8 *p);
extern void func_0202d804(u8 *p, u32 n);

void func_ov003_02169cd8(u8 *param_1)
{
    *(u16 *)(param_1 + 0x152) = 396;
    param_1[147] = 9;
    param_1[152] = 9;
    func_020264e4(param_1);
    func_02025594(param_1);
    func_0202d804(param_1, 8);
}
