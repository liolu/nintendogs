/* compiler: 1.2/b56 */
/* func_0208fd90 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u16 a;
} S2;

extern void func_020ff840(s16 *a, int *b, int *c, S2 d, S2 e, int f, int g, s16 *h, u32 i, void *j, int k);

void func_020ff7d8(s16 *param_1, int *param_2, int *param_3, u16 param_4, u16 param_5, int param_6, int param_7, s16 *param_8,
                   u32 param_9, void *param_10, ...) {
    func_020ff840(param_1, param_2, param_3, *(S2 *) &param_4, *(S2 *) &param_5, param_6, param_7, param_8, param_9, param_10,
                  0);
}
