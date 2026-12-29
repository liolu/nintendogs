/* compiler: 1.2/base */
/* func_ov004_02166694 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 func_020280ec(int);
extern void func_02025034(int, int, int, int);
extern void func_02024ce8(int, int, int, int);
extern int func_020e2e1c(void);
extern void func_020e17d8(int);
extern void func_ov003_02165bc4(int);
extern int func_020351a0(int);
extern void func_0203e2b8(int, int);

void func_ov003_02162224(int param_1) {
    u32 uVar1;
    int iVar2;

    uVar1 = func_020280ec(param_1);
    func_02025034(param_1, 14, 0x28, (u32) (((s64) (s32) uVar1 * 157 + 0x800) >> 12));
    uVar1 = func_020280ec(param_1);
    func_02024ce8(param_1, 0x11, 0x23, (u32) (((s64) (s32) uVar1 * -68 + 0x800) >> 12));
    *(u32 *) (param_1 + 0x4a8) = 0;
    *(u32 *) (param_1 + 0x2a0) = *(u32 *) (param_1 + 0x2a0) - *(u32 *) (param_1 + 0x4a8);
    *(u32 *) (param_1 + 0x414) = *(u32 *) (param_1 + 0x414) - *(u32 *) (param_1 + 0x4a8);
    *(u32 *) (param_1 + 0x420) = *(u32 *) (param_1 + 0x420) - *(u32 *) (param_1 + 0x4a8);
    *(u32 *) (param_1 + 0x4ac) = *(u32 *) (param_1 + 0x4ac) + 1;
    iVar2                      = func_020e2e1c();
    if (iVar2 != 0) {
        func_020e17d8(*(u32 *) (param_1 + 0x4a8));
    }
    func_ov003_02165bc4(param_1);
    iVar2 = func_020351a0(param_1);
    if (iVar2 != 0) {
        func_0203e2b8(param_1, 0x482);
        return;
    }
    return;
}
