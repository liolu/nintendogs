/* compiler: 1.2/base */
/* func_ov004_02166334 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int *data_0214a674;
extern u32 func_02031a64(int);
extern void func_0202e9ac(int, int, int, int);
extern void func_0202e660(int, int, int, int);
extern int func_0211cc54(void);
extern void func_0211b610(int);
extern int func_0203eb18(int);
extern void func_0200c864(int);
extern void func_02047c30(int, int);

void func_ov003_02160d04(int param_1) {
    u32 uVar1;
    int iVar2;
    int iVar3;
    u16 s;

    uVar1 = func_02031a64(param_1);
    func_0202e9ac(param_1, 1, 0x17, (u32) (((s64) (s32) uVar1 * 186 + 0x800) >> 12));
    uVar1 = func_02031a64(param_1);
    func_0202e660(param_1, 3, 0x18, (u32) (((s64) (s32) uVar1 * 58 + 0x800) >> 12));
    *(u32 *) (param_1 + 0x484) = 0;
    *(u32 *) (param_1 + 0x2a0) = *(u32 *) (param_1 + 0x2a0) - *(u32 *) (param_1 + 0x484);
    *(u32 *) (param_1 + 0x3f0) = *(u32 *) (param_1 + 0x3f0) - *(u32 *) (param_1 + 0x484);
    *(u32 *) (param_1 + 0x3fc) = *(u32 *) (param_1 + 0x3fc) - *(u32 *) (param_1 + 0x484);
    *(u32 *) (param_1 + 0x488) = *(u32 *) (param_1 + 0x488) + 1;
    iVar2                      = func_0211cc54();
    if (iVar2 != 0) {
        func_0211b610(*(u32 *) (param_1 + 0x484));
    }
    iVar2 = func_0203eb18(param_1);
    if (iVar2 == 0) {
        return;
    }
    func_0200c864(1);
    iVar3          = *data_0214a674 * 0x10dcd + 1;
    iVar2          = iVar3 * 0x10000;
    *data_0214a674 = iVar3;
    s              = (u16) (((u32) iVar2) >> 31);
    switch (s) {
        case 0:
            func_02047c30(param_1, 0x48d);
            return;
        case 1:
            func_02047c30(param_1, 0x48e);
            return;
    }
    return;
}
