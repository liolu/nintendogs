/* compiler: 1.2/base */
/* func_ov003_021848d4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_0203e280(u8 *p, u32 a, u32 b);
void func_ov002_02180884(u8 *p, u32 a, u32 b, u32 c, u32 d);

void func_ov002_021805e8(u8 *param_1) {
    if (*(u16 *) (param_1 + 0x10a) == 0x50) {
        func_0203e280(param_1, 1, 0);
    }
    func_ov002_02180884(param_1, 3, 0x1f, 0, *(u16 *) (param_1 + 0x10a) > 100);
}
