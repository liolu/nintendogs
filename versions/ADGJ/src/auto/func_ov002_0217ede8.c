/* compiler: 1.2/base */
/* func_ov003_021842bc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_02047bf8(u8 *p, u32 a, u32 b);
void func_ov002_0217f6c4(u8 *p, u32 a, u32 b, u32 c, u32 d);

void func_ov002_0217ede8(u8 *param_1) {
    u32 t;
    if (*(u16 *) (param_1 + 0x10a) == 0x50) {
        func_02047bf8(param_1, 1, 0);
    }
    t = *(u16 *) (param_1 + 0x10a) > 100;
    func_ov002_0217f6c4(param_1, 8, 127, 0, t);
}
