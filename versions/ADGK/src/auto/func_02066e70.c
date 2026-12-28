/* compiler: 1.2/base -pragma "opt_propagation off" */
/* func_02066a68 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern void func_02067b84(u32 a, u32 b, u32 c, u32 d);
extern void func_02068028(u32 a, u32 b, u32 c);

void func_02066e70(u32 param_1, u32 param_2, u32 param_3) {
    u32 k;
    u32 v;
    k = 0x6400000;
    v = *(u32 *) &data_02140754;
    if (v != 0xffffffff && param_3 > 48) {
        func_02067b84(v, param_1, k + param_2, param_3);
        return;
    }
    func_02068028(param_1, k + param_2, param_3);
}
