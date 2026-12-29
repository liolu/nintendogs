/* compiler: 1.2/base */
/* func_ov003_021868e0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02023610(u32 a, u32 b, u32 c);
extern void func_ov002_021828e4(u32 a, u32 b, u32 c);

void func_ov002_0218260c(u32 param_1) {
    if (*(u16 *) (param_1 + 0x10a) > 0x1e) {
        func_02023610(param_1, 0x10, 2);
    }
    func_ov002_021828e4(param_1, 8, 1);
}
