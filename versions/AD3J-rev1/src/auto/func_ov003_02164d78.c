/* compiler: 1.2/base */
/* func_ov004_021691b8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_0203945c(void);
extern int func_ov003_0216a084(void);
extern void func_ov003_021680fc(int);
extern void func_ov003_02164ea8(int, int);
extern s32 func_020280ec(int);

void func_ov003_02164d78(int param_1) {
    int iVar1;
    s32 uVar2;

    func_0203945c();
    iVar1 = func_ov003_0216a084();
    if (iVar1 == 0) {
        *(u32 *) (param_1 + 0x488) = 1;
    }
    if (*(s32 *) (param_1 + 0x488) == 0) {
        func_ov003_021680fc(param_1);
    } else {
        uVar2                      = func_020280ec(param_1);
        *(u32 *) (param_1 + 0x4a8) = (u32) (((s64) uVar2 * 448 + 0x800) >> 12);
    }
    func_ov003_02164ea8(param_1, 1);
}
