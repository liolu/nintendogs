/* compiler: 1.2/base */
/* func_020a3238 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_021305ec[];

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
    u8 unk_06[0x32];
    int unk_38;
} Obj;

extern void func_0207370c(int a, int b, int c);
extern void func_0207128c(int a, int b);
extern void func_02070f6c(int a, int b, int c);
extern void func_02071134(int a, int b, int c);

void func_020a366c(int param_1) {
    u8 bVar1;
    int *piVar10;
    u16 *puVar9;
    int *piVar8;
    int *piVar7;
    int *piVar5;
    s16 *psVar4;
    int *piVar3;
    int iVar6;
    Obj *G;
    int *a12;
    int *a32;

    if (param_1 == 0) {
        return;
    }
    G     = (Obj *) ((u8 *) data_02159aa8);
    iVar6 = G->unk_04;
    a12   = (int *) ((u8 *) G + 12);
    a32   = (int *) ((u8 *) G + 32);
    if (iVar6 == 3) {
        G->unk_38 = 1;
    }
    bVar1      = data_021305ec[iVar6];
    piVar10    = *(int **) (u8 *) G;
    a12[iVar6] = a12[iVar6] + param_1;
    piVar8     = a12 + iVar6;
    piVar5     = (int *) ((u8 *) G + 8);
    piVar7     = a32 + iVar6;
    psVar4     = (s16 *) ((u8 *) G + 60);
    piVar3     = (int *) ((u8 *) G + 64);
    if (param_1 > 0) {
        iVar6 = *piVar7;
        if (*piVar8 >= (s32) (*(u16 *) ((u8 *) piVar10 + 4 + (u32) iVar6 * 8) * 0x20)) {
            do {
                puVar9 = (u16 *) ((u8 *) piVar10 + 4 + (u32) iVar6 * 8);
                func_0207370c((int) piVar5, 0x1e, bVar1);
                func_0207128c((int) piVar5, (s16) puVar9[2]);
                func_02070f6c((int) piVar5, 4, (s16) puVar9[1]);
                func_02070f6c((int) piVar5, 2, (s16) puVar9[3]);
                *psVar4 = 0;
                if (*piVar3 != 0) {
                    *piVar3 = 0;
                } else {
                    *piVar3 = 1;
                }
                *piVar8 = *piVar8 - puVar9[0] * 0x20;
                *piVar7 = *piVar7 + 1;
                if (*piVar7 >= *piVar10) {
                    *piVar7 = 0;
                }
                iVar6 = *piVar7;
            } while (*piVar8 >= (s32) (*(u16 *) ((u8 *) piVar10 + 4 + (u32) iVar6 * 8) * 0x20));
        }
        if (*piVar3 == 0) {
            *psVar4 = *psVar4 + 0xf;
            if (*psVar4 > 0x3f) {
                *psVar4 = 0x3f;
                *piVar3 = 1;
            }
        } else {
            *psVar4 = *psVar4 - 0xf;
            if (*psVar4 < -0x40) {
                *psVar4 = -0x40;
                *piVar3 = 0;
            }
        }
        func_02071134((int) piVar5, 0xffff, (s32) *psVar4);
        return;
    }
    if (param_1 >= 0) {
        return;
    }
    if (*piVar8 <= 0) {
        do {
            iVar6  = (*piVar7 > 0) ? *piVar7 - 1 : *piVar10 - 1;
            puVar9 = (u16 *) ((u8 *) piVar10 + 4 + (u32) iVar6 * 8);
            func_0207370c((int) piVar5, 0x1e, bVar1);
            func_0207128c((int) piVar5, (s16) puVar9[2]);
            func_02070f6c((int) piVar5, 4, (s16) puVar9[1]);
            func_02070f6c((int) piVar5, 2, (s16) puVar9[3]);
            *psVar4 = 0;
            if (*piVar3 != 0) {
                *piVar3 = 0;
            } else {
                *piVar3 = 1;
            }
            *piVar8 = *piVar8 + puVar9[0] * 0x20;
            *piVar7 = iVar6;
        } while (*piVar8 <= 0);
    }
    if (*piVar3 == 0) {
        *psVar4 = *psVar4 - 0xf;
        if (*psVar4 < -0x40) {
            *psVar4 = 0;
            *piVar3 = 1;
        }
    } else {
        *psVar4 = *psVar4 + 0xf;
        if (*psVar4 > 0x3f) {
            *psVar4 = 0x3f;
            *piVar3 = 0;
        }
    }
    func_02071134((int) piVar5, 0xffff, (s32) *psVar4);
}
