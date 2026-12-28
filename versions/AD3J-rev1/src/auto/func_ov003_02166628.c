/* compiler: 1.2/base */
/* func_ov004_0216aa4c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_0202f8b8(void);
extern void func_02038ef8(int);
extern void func_02027630(s32, int);
extern void func_0202761c(s32, int);
extern void func_02036fbc(int, int);
extern s32 func_ov003_02167a14(int, s32);
extern s32 func_020351a0(int);
extern void func_0203e2b8(int, s32);

void func_ov003_02166628(int param_1)
{
    s32 iVar1;

    iVar1 = func_0202f8b8();
    if (iVar1 != 0) {
        func_02038ef8(param_1);
        func_02027630(iVar1, param_1 + 0x278);
        func_0202761c(iVar1, param_1 + 0x3d8);
        func_02036fbc(param_1, 0x300);
    }
    if (func_ov003_02167a14(param_1, iVar1) != 0) {
        return;
    }
    if (func_020351a0(param_1) != 0) {
        func_0203e2b8(param_1, 0x4ce);
    }
}
