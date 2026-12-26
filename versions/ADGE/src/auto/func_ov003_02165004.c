/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02166f64 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern void func_02026b9c(u8 *p);
extern void func_02025538(u8 *p);
extern void func_02020758(u8 *p);

void func_ov003_02165004(u8 *param_1)
{
    *(u16 *)(param_1 + 256 + 82) = 78;
    *(u16 *)(param_1 + 256 + 84) = 24;
    param_1[147] = 10;
    func_02026b9c(param_1);
    func_02025538(param_1);
    func_02020758(param_1);
}
