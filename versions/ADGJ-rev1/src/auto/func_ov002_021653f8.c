/* compiler: 1.2/base */
/* func_ov003_021697e8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_0202649c(u8 *p);
extern void func_0202554c(u8 *p);
extern void func_0202d6f8(u8 *p, u32 v);
extern void func_0203dc78(u8 *p, u32 v);

void func_ov002_021653f8(u8 *param_1) {
    *(u16 *) (param_1 + 0x152) = 0;
    *(u16 *) (param_1 + 0x154) = 67;
    func_0202649c(param_1);
    func_0202554c(param_1);
    func_0202d6f8(param_1, 0);
    func_0203dc78(param_1, 1);
}
