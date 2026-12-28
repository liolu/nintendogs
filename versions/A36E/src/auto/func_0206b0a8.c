/* compiler: 1.2/base -pragma "opt_propagation off" */
/* func_0206b64c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern void func_0206bdbc(u32 a, u32 b, u32 c, u32 d);
extern void func_0206c260(u32 a, u32 b, u32 c);

void func_0206b0a8(u32 param_1, u32 param_2, u32 param_3) {
    u32 k;
    u32 v;
    k = 0x6400000;
    v = *(u32 *) &data_0213b0fc;
    if (v != 0xffffffff && param_3 > 48) {
        func_0206bdbc(v, param_1, k + param_2, param_3);
        return;
    }
    func_0206c260(param_1, k + param_2, param_3);
}
