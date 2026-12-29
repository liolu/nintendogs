/* compiler: 1.2/base */
/* func_ov003_021699ec from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_0202fe14(u32 p);
extern void func_0202eec4(u32 p);
extern void func_02037070(u32 p, u32 q);

void func_ov002_02164444(u32 param_1) {
    *(vu16 *) ((u8 *) param_1 + 0x150) = 0x19;
    func_0202fe14(param_1);
    func_0202eec4(param_1);
    func_02037070(param_1, 1);
}
