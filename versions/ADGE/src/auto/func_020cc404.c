/* compiler: 1.2/base */
/* func_02091528 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x30];
    u32 unk_30;
    u8 unk_34[0xc];
    u32 unk_40;
} Obj;

extern u8 *func_020cc510(u8 *p, u32 n);

u32 func_020cc404(Obj *param_1, u32 param_2) {
    u32 uVar2;
    Unk1 *piVar3;
    u32 uVar4;
    u32 uVar5;
    u32 uVar6;
    u32 uVar8;
    u32 fl;
    u32 uVar7;
    u32 bit;

    uVar2  = 0xffff;
    piVar3 = (Unk1 *) (func_020cc510((u8 *) param_1, param_1->unk_30));
    uVar4  = 0;
    uVar5  = 0;
    while (uVar5 < param_2) {
        if ((piVar3->unk_04 & (1 << uVar5)) == 0) {
            uVar4 = (u16) (uVar4 + 1);
        }
        uVar5 = (u16) (uVar5 + 1);
    }
    if (uVar4 == 0) {
        piVar3->unk_04 = 0;
        uVar4                 = param_2;
    }
    uVar6                     = param_1->unk_40 * 0x10dcd + 1;
    param_1->unk_40 = uVar6;
    uVar8                     = (u16) ((uVar4 * (u16) uVar6) >> 16);
    uVar5                     = 0;
    uVar7                     = 0;
    if (uVar7 < param_2) {
        fl = piVar3->unk_04;
        do {
            bit = 1 << uVar7;
            if ((fl & bit) == 0) {
                if (uVar5 == uVar8) {
                    *(u16 *) ((u8 *) piVar3 + 4) = *(u16 *) ((u8 *) piVar3 + 4) | bit;
                    uVar2                  = uVar7;
                    break;
                }
                uVar5 = (u16) (uVar5 + 1);
            }
            uVar7 = (u16) (uVar7 + 1);
        } while (uVar7 < param_2);
    }
    return uVar2;
}
