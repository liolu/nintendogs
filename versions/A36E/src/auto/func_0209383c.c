/* compiler: 1.2/base */
/* func_020963b0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021534dc;
extern u32 data_021534d0;
extern u32 data_021534cc;
extern void func_0200718c(void *a, void *b);
extern void func_02093880(u32 *p);
extern u32 func_020034f0(u32 *p, u32 v);

void func_0209383c(u32 *param_1)
{
    func_0200718c(&data_021534dc, &data_021534d0);
    func_02093880(param_1);
    data_021534cc = func_020034f0(param_1, 0x14c00);
}
