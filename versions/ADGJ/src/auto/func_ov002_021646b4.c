/* compiler: 1.2/base */
/* func_ov003_02169124 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_0202fe14(u8 *p);
extern void func_0202eec4(u8 *p);
extern void func_0202cf88(u8 *p, s32 a, s32 b);
extern void func_02037070(u8 *p, s32 n);

void func_ov002_021646b4(u8 *param_1) {
    *(u16 *) (param_1 + 0x150) = 0x1a7;
    func_0202fe14(param_1);
    func_0202eec4(param_1);
    func_0202cf88(param_1, 0x12, 1);
    func_02037070(param_1, 0);
}
