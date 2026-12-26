/* compiler: 1.2/base */
/* func_020eef24 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x214];
    s32 *unk_214;
} Obj;

extern s32 func_02067ca0(s32 a, s32 b);
extern void func_0208b3dc(void *p, s32 a, s32 b);

void func_02100bf4(Obj *param_1) {
    s32 *piVar5;
    s32 iVar4;
    s32 iVar1;
    s32 iVar2;
    s32 iVar3;
    piVar5 = param_1->unk_214;
    iVar4  = (s32) * (s16 *) (*(u8 **) &piVar5[3] + 4);
    iVar1  = iVar4 * func_02067ca0(piVar5[0], 0x100000);
    iVar2  = (s32) * (s16 *) (*(u8 **) &piVar5[4] + 4);
    iVar2  = iVar2 * 0x1000;
    if (iVar1 >= iVar2) {
        iVar1 = iVar2 - 1;
    }
    for (iVar3 = iVar1 * 0x10; iVar4 * 0x1000 <= iVar3; iVar3 = iVar3 - iVar4 * 0x1000) {
    }
    *(s32 *) (*(u8 **) &piVar5[4] + 0xc) = (iVar2 - 1) - iVar1;
    *(s32 *) (*(u8 **) &piVar5[3] + 0xc) = iVar3;
    iVar2                                = piVar5[0] - piVar5[1];
    if (0x80000 < iVar2) {
        iVar2 = iVar2 - 0x100000;
    }
    if (iVar2 < -0x80000) {
        iVar2 = iVar2 + 0x100000;
    }
    func_0208b3dc((u8 *) param_1 + 400, 0, iVar2 >> 5);
    piVar5[1] = piVar5[0];
}
