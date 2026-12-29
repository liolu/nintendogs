/* compiler: 1.2/base */
/* func_ov004_021691b8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02042dd4(void);
extern int func_ov003_02168ec4(void);
extern void func_ov003_02166f3c(int);
extern void func_ov003_02163ce8(int, int);
extern s32 func_02031a64(int);

void func_ov003_02163bb8(int param_1) {
    int iVar1;
    s32 uVar2;

    func_02042dd4();
    iVar1 = func_ov003_02168ec4();
    if (iVar1 == 0) {
        *(u32 *) (param_1 + 0x488) = 1;
    }
    if (*(s32 *) (param_1 + 0x488) == 0) {
        func_ov003_02166f3c(param_1);
    } else {
        uVar2                      = func_02031a64(param_1);
        *(u32 *) (param_1 + 0x4a8) = (u32) (((s64) uVar2 * 448 + 0x800) >> 12);
    }
    func_ov003_02163ce8(param_1, 1);
}
