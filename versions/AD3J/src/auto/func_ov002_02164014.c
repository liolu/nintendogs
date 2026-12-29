/* compiler: 1.2/base */
/* func_ov003_02169604 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_0202fe14(u8 *p);
extern void func_0202eec4(u8 *p);
extern void func_02037070(u8 *p, u32 v);
extern void func_020475f0(u8 *p, u32 v);

void func_ov002_02164014(u8 *param_1) {
    *(u16 *) (param_1 + 0x150) = 0x1ec;
    func_0202fe14(param_1);
    func_0202eec4(param_1);
    func_02037070(param_1, 8);
    func_020475f0(param_1, 1);
}
