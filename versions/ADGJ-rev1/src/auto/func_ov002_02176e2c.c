/* compiler: 1.2/base */
/* func_ov003_0217b184 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int func_020351a0(int p);
extern void func_ov002_021770e8(u32 p, int a, int b, int c, int d, int e, int f, int g);
extern int func_020352c0(u32 p, int a);
extern s32 func_020280ec(int p);

void func_ov002_02176e2c(u32 param_1) {
    int iVar1;
    s32 uVar2;
    s64 v;

    iVar1 = func_020351a0(param_1);
    func_ov002_021770e8(param_1, 0x18, 0x38, 1, 0, iVar1, 0x13, 0x13);
    iVar1 = func_020352c0(param_1, 0x18);
    if (iVar1 == 0) {
        return;
    }
    uVar2                      = func_020280ec(param_1);
    v                          = (s64) uVar2 * (s64) -64 + 0x800;
    *(u32 *) (param_1 + 0x25c) = (u32) (v >> 12);
    *(int *) (param_1 + 0x264) = *(int *) (param_1 + 0x25c) * -0x10;
}
