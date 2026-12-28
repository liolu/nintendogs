/* compiler: 1.2/base */
/* func_02115164 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020f41ac(u32 *p);
extern void func_020f42e4(u32 *p);
extern void func_020e589c(void);
extern s32 data_02154940;

void func_020f1738(u32 *param_1) {
    s16 sVar1;
    s32 *piVar2;
    s32 iVar3;

    piVar2   = &data_02154940;
    *param_1 = 0;
    iVar3    = *(s32 *) (*piVar2 + 0xb4);
    if (iVar3 == 4) {
        goto keep;
    }
    if (iVar3 == 0x1e) {
        goto keep;
    }
    if (iVar3 != 0x26) {
        goto other;
    }
keep:
    func_020f41ac(param_1 + 0x8d);
    func_020f41ac(param_1 + 0x95);
    func_020f41ac(param_1 + 0x9d);
    sVar1 = *(s16 *) ((u8 *) param_1 + 0xadc);
    if (sVar1 == 0) {
        return;
    }
    if (sVar1 == 1) {
        goto case1;
    }
    if (sVar1 == 2) {
        goto case2;
    }
    return;
case1:
    func_020f41ac(param_1 + 0xa5);
    return;
case2:
    func_020f41ac(param_1 + 0xa5);
    func_020f41ac(param_1 + 0xad);
    func_020f41ac(param_1 + 0xb5);
    return;
other:
    func_020f42e4(param_1 + 0x8d);
    func_020f42e4(param_1 + 0x95);
    func_020f42e4(param_1 + 0x9d);
    func_020f42e4(param_1 + 0xa5);
    func_020f42e4(param_1 + 0xad);
    func_020f42e4(param_1 + 0xb5);
    func_020e589c();
    return;
}
