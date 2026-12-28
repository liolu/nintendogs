/* compiler: 1.2/base */
/* func_ov003_021696cc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_0202649c(u8 *p);
extern void func_0202554c(u8 *p);
extern void func_0202d6f8(u8 *p, u32 v);
extern void func_0203dc78(u8 *p, u32 v);

void func_ov002_021652e0(u8 *param_1) {
    *(u16 *) (param_1 + 0x152) = 0x4f;
    *(u16 *) (param_1 + 0x154) = 0x43;
    func_0202649c(param_1);
    func_0202554c(param_1);
    func_0202d6f8(param_1, 4);
    func_0203dc78(param_1, 1);
}
