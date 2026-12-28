/* compiler: 1.2/base */
/* func_ov004_0216aa4c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_02039230(void);
extern void func_02042870(int);
extern void func_02030fa8(s32, int);
extern void func_02030f94(s32, int);
extern void func_02040934(int, int);
extern s32 func_ov003_02166854(int, s32);
extern s32 func_0203eb18(int);
extern void func_02047c30(int, s32);

void func_ov003_02165468(int param_1)
{
    s32 iVar1;

    iVar1 = func_02039230();
    if (iVar1 != 0) {
        func_02042870(param_1);
        func_02030fa8(iVar1, param_1 + 0x278);
        func_02030f94(iVar1, param_1 + 0x3d8);
        func_02040934(param_1, 0x300);
    }
    if (func_ov003_02166854(param_1, iVar1) != 0) {
        return;
    }
    if (func_0203eb18(param_1) != 0) {
        func_02047c30(param_1, 0x4ce);
    }
}
