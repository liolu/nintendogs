/* compiler: 1.2/base */
/* func_ov003_021953f0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02025034(u8 *p, u32 a, u32 b, u32 c);
extern u32 func_02035ff4(u8 *p);
extern void func_0202f960(u8 *p);
extern void func_ov002_02195f40(u8 *p);

void func_ov002_02191020(u8 *param_1) {
    s32 iVar1;

    func_02025034(param_1, 5, 0x14, *(u32 *) (param_1 + 0x240));
    if (*(u16 *) (param_1 + 0x10a) < 100) {
        return;
    }
    iVar1 = func_02035ff4(param_1);
    if (iVar1 != 0) {
        func_ov002_02195f40(param_1);
        return;
    }
    func_0202f960(param_1);
}
