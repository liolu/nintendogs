/* compiler: 1.2/base */
/* func_02115164 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020f84d4(u32 *p);
extern void func_020f860c(u32 *p);
extern void func_020e9e14(void);
extern s32 data_021554e8;

void func_020f5a00(u32 *param_1) {
    s16 sVar1;
    s32 *piVar2;
    s32 iVar3;

    piVar2   = &data_021554e8;
    *param_1 = 0;
    iVar3    = *(s32 *) (*piVar2 + 0xb4);
    if (iVar3 == 4) {
        goto keep;
    }
    if (iVar3 == 0x1e) {
        goto keep;
    }
    if (iVar3 != 0x25) {
        goto other;
    }
keep:
    func_020f84d4(param_1 + 0x8d);
    func_020f84d4(param_1 + 0x95);
    func_020f84d4(param_1 + 0x9d);
    sVar1 = *(s16 *) ((u8 *) param_1 + 0x924);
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
    func_020f84d4(param_1 + 0xa5);
    return;
case2:
    func_020f84d4(param_1 + 0xa5);
    func_020f84d4(param_1 + 0xad);
    func_020f84d4(param_1 + 0xb5);
    return;
other:
    func_020f860c(param_1 + 0x8d);
    func_020f860c(param_1 + 0x95);
    func_020f860c(param_1 + 0x9d);
    func_020f860c(param_1 + 0xa5);
    func_020f860c(param_1 + 0xad);
    func_020f860c(param_1 + 0xb5);
    func_020e9e14();
    return;
}
