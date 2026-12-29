/* compiler: 1.2/base */
/* func_ov003_02186a00 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_0202cf88(u32 a, u32 b, u32 c);
extern void func_ov002_02181cc4(u32 a, u32 b, u32 c);

void func_ov002_0218157c(u32 param_1) {
    if (*(u16 *) (param_1 + 0x10a) > 0x1e) {
        func_0202cf88(param_1, 10, 2);
    }
    func_ov002_02181cc4(param_1, 0, 1);
}
