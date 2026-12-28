/* compiler: 1.2/base */
/* func_020ae408 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

/* Blocks are written in the target's address order and joined with gotos, so the dispatch
   branches, the out-of-line case bodies and the shared return match the listing. */
extern u8 data_0213dfb0[];
extern u8 *data_021554b0;
extern s32 func_01ffda04(s32);
extern s32 func_02031abc(s32);
extern s32 *func_02103718(s32);
extern s32 func_0206b878(void);
extern u8 func_02031a40(s32);
extern s32 *func_020ecc28(u8, s32);

s32 *func_020d1064(s32 param_1, s32 param_2) {
    s32 p2c;
    s32 *piVar3;
    s32 iVar2;
    s32 iVar4;
    u16 *puVar5;
    s32 iVar6;

    p2c    = param_2;
    piVar3 = (s32 *) data_0213dfb0;
    iVar6  = 0;
    if (param_1 == 0x30000) {
        goto caseA;
    }
    if (param_1 == 0x30002) {
        goto caseB;
    }
    if (param_1 != 0x30005) {
        goto ret;
    }
    goto caseC;
caseA:
    if (p2c != 1) {
        goto ret;
    }
    iVar6  = func_01ffda04(*(s16 *) (data_021554b0 + 0x1c));
    iVar6  = func_02031abc(iVar6);
    piVar3 = func_02103718(iVar6);
    piVar3 = piVar3 + 3;
    goto ret;
caseB:
    if (p2c == 0) {
        goto loopB;
    }
    if (p2c != 1) {
        goto bdef;
    }
    goto elseB;
loopB:
    iVar4  = iVar6;
    puVar5 = (u16 *) (data_021554b0 + 0x20);
    do {
        if ((*puVar5 & 4) != 0) {
            iVar6 = iVar4;
            break;
        }
        iVar4  = (s16) (iVar4 + 1);
        puVar5 = puVar5 + 10;
    } while (iVar4 < 3);
    goto bdef;
elseB:
    if (*(u16 *) data_021554b0 == 0xb) {
        iVar6 = ((s16 *) data_021554b0)[14];
    }
bdef:
    iVar6  = func_01ffda04(iVar6);
    iVar6  = func_02031abc(iVar6);
    piVar3 = (s32 *) (iVar6 + 0x78);
    goto ret;
caseC:
    iVar2 = func_0206b878();
    if (iVar2 >= 0) {
        goto c1;
    }
    {
        u16 *puVar8;
        s32 iVar7;

        iVar7  = iVar6;
        puVar8 = (u16 *) (data_021554b0 + 0x20);
        do {
            if ((*puVar8 & 4) != 0) {
                iVar6 = iVar7;
                break;
            }
            iVar7  = (s16) (iVar7 + 1);
            puVar8 = puVar8 + 10;
        } while (iVar7 < 3);
    }
    goto c2;
c1:
    iVar6 = iVar2;
c2:
    iVar2 = func_01ffda04(iVar6);
    if (iVar2 != 0) {
        piVar3 = func_020ecc28(func_02031a40(iVar2), p2c);
    }
ret:
    return piVar3;
}
