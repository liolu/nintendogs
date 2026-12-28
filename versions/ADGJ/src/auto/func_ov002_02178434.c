/* compiler: 1.2/base */
/* func_ov003_0217d934 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_ov002_021787f8(u8 *p, u32 a, u32 b);
extern void func_02047bf8(u8 *p, u32 a, u32 b);

void func_ov002_02178434(u8 *param_1) {
    s8 v;
    s16 x;
    func_ov002_021787f8(param_1, 0, -1);
    v = *(s8 *) (param_1 + 0x95);
    if (v == 1) {
        goto LA;
    }
    if (v == 2) {
        goto LB;
    }
    func_02047bf8(param_1, 0, 0);
    return;
LA:
    x = *(s16 *) (param_1 + 0x152);
    if (x == 0x15e) {
        return;
    }
    if (x == 0x15f) {
        return;
    }
    func_02047bf8(param_1, 0, 0x15e);
    return;
LB:
    x = *(s16 *) (param_1 + 0x152);
    if (x == 0x160) {
        return;
    }
    if (x == 0x161) {
        return;
    }
    func_02047bf8(param_1, 0, 0x160);
}
