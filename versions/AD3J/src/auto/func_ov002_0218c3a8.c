/* compiler: 1.2/base */
/* func_ov003_021917a8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02038f00(u8 *p);
extern s32 func_0204dd38(void);
extern void func_02032b7c(u8 *p);
extern void func_0203d650(u8 *p);
extern void func_ov002_021891bc(u8 *p);
extern s32 func_0203eb18(u8 *p);
extern void func_02047c30(u8 *p, s32 v);

void func_ov002_0218c3a8(u8 *param_1) {
    s32 iVar1;

    func_02038f00(param_1);
    iVar1 = func_0204dd38();
    if (iVar1 != 2) {
        func_02032b7c(param_1);
        func_0203d650(param_1);
        func_ov002_021891bc(param_1);
        return;
    }
    iVar1 = func_0203eb18(param_1);
    if (iVar1 != 0) {
        func_02032b7c(param_1);
        func_0203d650(param_1);
        *(u32 *) (param_1 + 0x4ac) = 0;
        func_02047c30(param_1, 0x3ef);
        return;
    }
}
