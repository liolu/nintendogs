/* compiler: 1.2/base */
/* func_ov003_02186964 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02023610(u32 a, u32 b, u32 c);
extern void func_ov002_02182928(u32 a, u32 b, u32 c);

void func_ov002_021827f0(u32 param_1) {
    if (*(u16 *) (param_1 + 0x10a) > 0x1e) {
        func_02023610(param_1, 0xe, 1);
    }
    func_ov002_02182928(param_1, 6, 0);
}
