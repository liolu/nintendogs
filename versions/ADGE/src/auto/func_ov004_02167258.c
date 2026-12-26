/* compiler: 1.2/base */
/* func_ov004_021691b8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_0203968c(void);
extern int func_ov004_0216c608(void);
extern void func_ov004_0216a5a4(int);
extern void func_ov004_02167384(int, int);
extern s32 func_02028114(int);

void func_ov004_02167258(int param_1) {
    int iVar1;
    s32 uVar2;

    func_0203968c();
    iVar1 = func_ov004_0216c608();
    if (iVar1 == 0) {
        *(u32 *) (param_1 + 0x464) = 1;
    }
    if (*(s32 *) (param_1 + 0x464) == 0) {
        func_ov004_0216a5a4(param_1);
    } else {
        uVar2                      = func_02028114(param_1);
        *(u32 *) (param_1 + 0x484) = (u32) (((s64) uVar2 * 448 + 0x800) >> 12);
    }
    func_ov004_02167384(param_1, 1);
}
