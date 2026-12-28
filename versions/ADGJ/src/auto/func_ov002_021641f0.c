/* compiler: 1.2/base */
/* func_ov003_021697a0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_0202fe14(u8 *p);
extern void func_0202eec4(u8 *p);
extern void func_02037070(u8 *p, u32 n);
extern void func_020475f0(u8 *p, u32 n);

void func_ov002_021641f0(u8 *param_1) {
    *(u16 *) (param_1 + 0x152) = 0x19;
    *(u16 *) (param_1 + 0x154) = 1;
    func_0202fe14(param_1);
    func_0202eec4(param_1);
    func_02037070(param_1, 1);
    func_020475f0(param_1, 1);
}
