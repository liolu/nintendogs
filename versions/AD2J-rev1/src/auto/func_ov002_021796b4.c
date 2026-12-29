/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base */
/* func_ov003_0217d934 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_ov002_021799b8(u8 *p, u32 a, u32 b);
extern void func_0203e280(u8 *p, u32 a, u32 b);

void func_ov002_021796b4(u8 *param_1) {
    s8 v;
    s16 x;
    func_ov002_021799b8(param_1, 0, -1);
    v = *(s8 *) (param_1 + 0xae);
    if (v == 1) {
        goto LA;
    }
    if (v == 2) {
        goto LB;
    }
    func_0203e280(param_1, 0, 0);
    return;
LA:
    x = *(s16 *) (param_1 + 0x150);
    if (x == 0x15d) {
        return;
    }
    if (x == 0x15e) {
        return;
    }
    func_0203e280(param_1, 0, 0x15d);
    return;
LB:
    x = *(s16 *) (param_1 + 0x150);
    if (x == 0x15f) {
        return;
    }
    if (x == 0x160) {
        return;
    }
    func_0203e280(param_1, 0, 0x15f);
}
