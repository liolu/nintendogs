/* compiler: 1.2/base */
/* func_ov004_02167390 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x214];
    u32 *unk_214;
} Obj;

void func_021077e0(u8 *p);
void func_020848ec(u32 a, u32 b);

void func_ov004_02163268(Obj *param_1) {
    u32 *iVar5;
    u32 *piVar3;
    u32 iVar4;
    u32 iVar2;
    s16 i;

    iVar5 = param_1->unk_214;
    func_021077e0((u8 *) param_1);
    piVar3 = *(u32 **) &data_02154c9c;
    iVar2  = piVar3 ? *piVar3 : 0;
    if (iVar2 != 0) {
        i = 0;
        do {
            piVar3 = *(u32 **) &data_02154c9c;
            iVar4  = piVar3 ? *piVar3 : 0;
            func_020848ec(iVar4, *(u32 *) ((u8 *) iVar5 + (i << 2) + 8));
            *(u32 *) ((u8 *) iVar5 + ((u32) i << 2) + 8) = 0;
            i                                            = (s16) (i + 1);
        } while (i < 4);
    }
}
