/* compiler: 1.2/base */
/* func_ov004_02166e40 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int func_0211cc54(void);
extern void func_0211b610(u32 a);
extern int func_0202c704(int p);
extern s16 func_0204505c(int p);
extern int func_0203719c(int p, int a, int b, int c, u8 d, int e);
extern void func_02032b7c(int p);
extern int func_0203eb18(int p);
extern void func_02047c30(int p, s16 v);

void func_ov003_02161820(int param_1) {
    int iVar3;
    s16 sVar2;
    s32 sv;

    *(s32 *) (param_1 + 0x4a8) = 0;
    *(s32 *) (param_1 + 0x2a0) = *(s32 *) (param_1 + 0x2a0) - *(s32 *) (param_1 + 0x4a8);
    *(s32 *) (param_1 + 0x414) = *(s32 *) (param_1 + 0x414) - *(s32 *) (param_1 + 0x4a8);
    *(s32 *) (param_1 + 0x420) = *(s32 *) (param_1 + 0x420) - *(s32 *) (param_1 + 0x4a8);
    *(s32 *) (param_1 + 0x4ac) = *(s32 *) (param_1 + 0x4ac) + 1;
    if (func_0211cc54() != 0) {
        func_0211b610(*(u32 *) (param_1 + 0x4a8));
    }
    iVar3 = *(u16 *) (param_1 + 0x120);
    if (iVar3 != 0) {
        iVar3 = 0;
        goto E;
    }
    sv = *(s16 *) (param_1 + 0xf0);
    if (sv == 0) {
        goto CALL;
    }
    switch (sv) {
        case 0x6f:
            iVar3 = 0;
            break;
        default:
            goto CALL;
    }
    goto E;
CALL:
    if (func_0202c704(param_1) == 0) {
        goto F;
    }
    sVar2 = func_0204505c(param_1);
    iVar3 = func_0203719c(param_1, 0, 0, sVar2, *(u8 *) (param_1 + 0xc4), 1);
    goto E;
F:
    func_02032b7c(param_1);
    iVar3 = 0;
E:
    if (iVar3 == 0) {
        if (func_0203eb18(param_1) != 0) {
            func_02047c30(param_1, 0x4c5);
        }
    }
}
