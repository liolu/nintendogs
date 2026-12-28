/* compiler: 1.2/base */
/* func_ov003_02184e64 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_0203ec0c(u8 *p, u32 n);
extern void func_ov002_02186c30(u8 *p, u32 n);
extern s32 func_020430dc(u8 *p);
extern void func_0206b570(u32 a, s32 b);
extern void func_02043080(u8 *p);
extern void func_02047c30(u8 *p, u32 n);

void func_ov002_0217f9d0(u8 *param_1) {
    s32 iVar1;
    iVar1 = func_0203ec0c(param_1, 6);
    func_ov002_02186c30(param_1, 0);
    *(u16 *) (param_1 + 0x12a) = 1;
    *(u16 *) (param_1 + 0x12c) = 0;
    if (iVar1 != 0) {
        iVar1 = func_020430dc(param_1);
        if (iVar1 != 0) {
            func_0206b570(4, *(s8 *) (param_1 + 0x88));
            func_02043080(param_1);
        }
        *(u32 *) (param_1 + 0x4b0) = 0;
        func_02047c30(param_1, 0x3a8);
        return;
    }
}
