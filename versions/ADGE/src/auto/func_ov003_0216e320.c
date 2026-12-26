/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02170280 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_0202686c(u8 *p);
extern void func_02025b20(u8 *p);
extern void func_02033dd4(u8 *p);

void func_ov003_0216e320(u8 *param_1)
{
    *(u16 *)((u8 *)param_1 + 256 + 82) = 22;
    param_1[147] = 5;
    param_1[152] = 1;
    func_0202686c(param_1);
    func_02025b20(param_1);
    func_02033dd4(param_1);
}
