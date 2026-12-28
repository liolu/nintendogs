/* compiler: 1.2/base */
/* func_ov005_02166940_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    u32 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x214];
    u8 *unk_214;
} Obj;

extern void func_02081898(u32, u32);

void func_ov005_021667a0(Obj *param_1) {
    Unk1 *iVar4;
    u32 *piVar1;
    u32 piVar2;
    u32 iVar3;
    iVar4  = (Unk1 *) (param_1->unk_214);
    piVar2 = iVar4->unk_20;
    if (piVar2 == 0) {
        return;
    }
    piVar1 = (u32 *) data_0215ba70;
    if (piVar1 != NULL) {
        iVar3 = *piVar1;
    } else {
        iVar3 = 0;
    }
    if (iVar3 != 0) {
        if (piVar1 != NULL) {
            iVar3 = *piVar1;
        } else {
            iVar3 = 0;
        }
        func_02081898(iVar3, piVar2);
        iVar4->unk_20 = 0;
        return;
    }
}
