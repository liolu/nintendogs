/* compiler: 1.2/base */
/* func_0205e9b4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
typedef struct {
    u32 w[2];
} Pair;
void func_0205ead4(u64 *r, Pair a, Pair b, u32 e);
u64 func_0205ea24(u32 param_1, u32 param_2, u32 param_3) {
    Pair p;
    u64 local;
    p.w[0] = param_1;
    p.w[1] = param_2;
    func_0205ead4(&local, p, p, param_3);
    return local;
}
