/* compiler: 1.2/base */
/* func_ov006_02161128 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

u32 func_020351a0(u8 *p);
void func_0203e280(u8 *p, u32 a, u32 b);
void func_02039394(u8 *p);

void func_ov005_0215cd4c(u8 *param_1) {
    s16 h;
    u32 r;
    h = *(s16 *) (param_1 + 0x150);
    if (h == 0x208) {
        r = func_020351a0(param_1);
        if (r != 0) {
            func_0203e280(param_1, 0, 40);
        }
    }
    func_02039394(param_1);
}
