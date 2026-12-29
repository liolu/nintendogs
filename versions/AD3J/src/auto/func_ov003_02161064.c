/* compiler: 1.2/base */
/* func_ov004_02166694 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 func_02031a64(int);
extern void func_0202e9ac(int, int, int, int);
extern void func_0202e660(int, int, int, int);
extern int func_0211cc4c(void);
extern void func_0211b608(int);
extern void func_ov003_02164a04(int);
extern int func_0203eb18(int);
extern void func_02047c30(int, int);

void func_ov003_02161064(int param_1) {
    u32 uVar1;
    int iVar2;

    uVar1 = func_02031a64(param_1);
    func_0202e9ac(param_1, 14, 0x28, (u32) (((s64) (s32) uVar1 * 157 + 0x800) >> 12));
    uVar1 = func_02031a64(param_1);
    func_0202e660(param_1, 0x11, 0x23, (u32) (((s64) (s32) uVar1 * -68 + 0x800) >> 12));
    *(u32 *) (param_1 + 0x4a8) = 0;
    *(u32 *) (param_1 + 0x2a0) = *(u32 *) (param_1 + 0x2a0) - *(u32 *) (param_1 + 0x4a8);
    *(u32 *) (param_1 + 0x414) = *(u32 *) (param_1 + 0x414) - *(u32 *) (param_1 + 0x4a8);
    *(u32 *) (param_1 + 0x420) = *(u32 *) (param_1 + 0x420) - *(u32 *) (param_1 + 0x4a8);
    *(u32 *) (param_1 + 0x4ac) = *(u32 *) (param_1 + 0x4ac) + 1;
    iVar2                      = func_0211cc4c();
    if (iVar2 != 0) {
        func_0211b608(*(u32 *) (param_1 + 0x4a8));
    }
    func_ov003_02164a04(param_1);
    iVar2 = func_0203eb18(param_1);
    if (iVar2 != 0) {
        func_02047c30(param_1, 0x482);
        return;
    }
    return;
}
