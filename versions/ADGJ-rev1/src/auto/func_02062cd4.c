/* compiler: 1.2/base -pragma "avoid_byte all" */
/* func_02063454 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
} Unk2;

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
} Obj;

extern void func_02063188(u32 a, u32 b);

void func_02062cd4(u8 *param_1, u8 *param_2, u8 *param_3) {
    u32 uVar8;
    s32 iVar1;
    u8 *puVar7;
    u8 *puVar6;
    s32 iVar3;
    s32 iVar4;
    s32 iVar9;
    u8 *puVar11;
    u8 *puVar10;
    u32 auStack_68[17];

    uVar8      = 0;
    iVar1      = (param_2[4] + param_3[4]) - 1;
    puVar7     = (u8 *) auStack_68 + iVar1 + 1;
    puVar6     = puVar7;
    param_1[0] = (u8) uVar8;
    if (iVar1 > 0) {
        do {
            iVar4 = param_3[4] - 1;
            iVar9 = (iVar1 - iVar4) - 1;
            if (iVar9 < 0) {
                iVar9 = 0;
                iVar4 = iVar1 - 1;
            }
            puVar11 = param_2 + 5 + iVar9;
            puVar10 = param_3 + 5 + iVar4;
            iVar3   = iVar4 + 1;
            iVar9   = param_2[4] - iVar9;
            if (iVar3 > iVar9) {
                iVar3 = iVar9;
            }
            if (0 < iVar3) {
                do {
                    u32 ta  = *(vu8 *) puVar11;
                    u32 tb  = *(vu8 *) puVar10;
                    iVar3   = iVar3 - 1;
                    uVar8   = ta * tb + uVar8;
                    puVar11 = puVar11 + 1;
                    puVar10 = puVar10 - 1;
                } while (0 < iVar3);
            }
            puVar7  = puVar7 - 1;
            *puVar7 = (u8) (uVar8 % 10);
            uVar8   = uVar8 / 10;
            iVar1   = iVar1 - 1;
        } while (iVar1 > 0);
    }
    ((Obj *) param_1)->unk_02 = ((Unk1 *) param_2)->unk_02 + ((Unk2 *) param_3)->unk_02;
    if (uVar8 != 0) {
        puVar7                    = puVar7 - 1;
        *puVar7                   = (u8) uVar8;
        ((Obj *) param_1)->unk_02 = ((Obj *) param_1)->unk_02 + 1;
    }
    uVar8 = 0;
    for (; ((s32) uVar8 < 0x20 && (puVar7 < puVar6)); puVar7 = puVar7 + 1) {
        puVar11  = param_1 + uVar8 + 5;
        *puVar11 = *puVar7;
        uVar8    = uVar8 + 1;
    }
    param_1[4] = (u8) uVar8;
    if (puVar7 >= puVar6) {
        return;
    }
    uVar8 = *puVar7;
    if (uVar8 < 5) {
        return;
    }
    if (uVar8 == 5) {
        puVar11 = puVar7 + 1;
        if (puVar11 < puVar6) {
            do {
                if (*puVar11 != 0) {
                    goto call;
                }
                puVar11 = puVar11 + 1;
            } while (puVar11 < puVar6);
        }
        if ((puVar7[-1] & 1) == 0) {
            return;
        }
    }
call:
    func_02063188((u32) param_1, param_1[4]);
}
