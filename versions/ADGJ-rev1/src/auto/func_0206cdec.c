/* compiler: 1.2/base -pragma "opt_propagation off" */
/* func_0206b5ec from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern void func_0206db60(u32 a, u32 b, u32 c, u32 d);
extern void func_0206e004(u32 a, u32 b, u32 c);

void func_0206cdec(u32 param_1, u32 param_2, u32 param_3) {
    u32 k;
    u32 v;
    k = 0x6600000;
    v = *(u32 *) &data_0213b3c4;
    if (v != 0xffffffff && param_3 > 48) {
        func_0206db60(v, param_1, k + param_2, param_3);
        return;
    }
    func_0206e004(param_1, k + param_2, param_3);
}
