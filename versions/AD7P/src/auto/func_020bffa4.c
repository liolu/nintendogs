/* compiler: 1.2/base -pragma "opt_propagation off" */
/* func_020bfc98 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef s32 fx32;
typedef s64 fx64;
typedef struct {
    fx32 x, y, z;
} VecFx32;

extern void func_01ff832c(fx32 a, const VecFx32 *v1, const VecFx32 *v2, VecFx32 *dst);

void func_020bffa4(const VecFx32 *a, const VecFx32 *b, const VecFx32 *c, fx32 p4, fx32 p5, fx32 p6, fx32 p7, fx32 p8,
                   VecFx32 *out) {
    fx32 t;
    out->x = 0;
    out->y = 0;
    out->z = 0;
    func_01ff832c(-((fx32) (((fx64) (p6) * (p4) + 0x800LL) >> 12)), a, out, out);
    t = p5;
    func_01ff832c(((fx32) (((fx64) (p7) * (t) + 0x800LL) >> 12)), b, out, out);
    if (t < 0) {
        t = -(t >> 1);
    }
    func_01ff832c(((fx32) (((fx64) (p8) * (t) + 0x800LL) >> 12)), c, out, out);
}
