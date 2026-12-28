/* compiler: 1.2/base */
/* func_ov003_02184d4c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int func_0203ec0c(u32 p, int a);
extern void func_ov002_02186c30(u32 p, int a);
extern int func_020430dc(u32 p);
extern void func_0206b570(int a, s16 b);
extern void func_02043080(u32 p);
extern void func_02047c30(u32 p, s16 v);

void func_ov002_0217f8b8(int param_1) {
    int iVar1;

    iVar1 = func_0203ec0c(param_1, 0x10);
    func_ov002_02186c30(param_1, 0);
    *(u16 *) (param_1 + 0x12a) = 1;
    *(u16 *) (param_1 + 0x12c) = 0;
    if (iVar1 != 0) {
        iVar1 = func_020430dc(param_1);
        if (iVar1 != 0) {
            func_0206b570(4, (s16) * (s8 *) (param_1 + 0x88));
            func_02043080(param_1);
        }
        *(u32 *) (param_1 + 0x4b0) = 0;
        func_02047c30(param_1, 0x3a8);
        return;
    }
}
