/* compiler: 1.2/base -pragma "opt_propagation off" */
/* func_0206b64c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0213cadc;
extern void func_0206c768(u32 a, u32 b, u32 c, u32 d);
extern void func_0206cc0c(u32 a, u32 b, u32 c);

void func_0206ba54(u32 param_1, u32 param_2, u32 param_3)
{
    u32 k;
    u32 v;
    k = 0x6400000;
    v = *(u32 *)&data_0213cadc;
    if (v != 0xffffffff && param_3 > 48) {
        func_0206c768(v, param_1, k + param_2, param_3);
        return;
    }
    func_0206cc0c(param_1, k + param_2, param_3);
}
