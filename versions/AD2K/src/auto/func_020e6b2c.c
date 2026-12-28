/* compiler: 1.2/base */
/* func_020e5a84_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x214];
    u8 *unk_214;
} Unk2;

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x9c];
    s16 unk_9c;
    u8 unk_9e[0x176];
    s16 *unk_214;
} Obj;

extern u32 data_0215ca54;
extern u32 data_0215ca78;

extern void func_0203fd70(s32 a);
extern s32 func_020be220(s32 a);
extern void func_0209e684(void *p, s32 a);

void func_020e6b2c(Obj *param_1) {
    s16 *psVar5;
    s32 iVar1;
    s32 iVar6;
    s32 iVar4;
    u32 uVar2;

    psVar5 = param_1->unk_214;
    func_0203fd70(param_1->unk_9c);
    if (*psVar5 > 0) {
        *psVar5 = *psVar5 - 1;
        return;
    }
    if ((*(u16 *) (*(u8 **) &data_0215ca54 + 0xc4) & 2) == 0) {
        return;
    }
    iVar1 = func_020be220(0x45);
    iVar4 = -1;
    uVar2 = 0x12c0;
    iVar6 = 1;
    if (1 < iVar1) {
        u8 *tbl = *(u8 **) &data_0215ca78;
        do {
            u8 *iVar9;
            s32 iVar7;
            if (iVar6 < 0 || ((Unk1 *) tbl)->unk_20 <= iVar6) {
                iVar9 = 0;
            } else {
                iVar9 = *(u8 **) (tbl + iVar6 * 4 + 4);
            }
            iVar7 = iVar6;
            if (*(s32 *) (((Unk2 *) iVar9)->unk_214 + 4) == 0) {
                iVar4 = iVar6;
                iVar7 = iVar1;
            }
            iVar6 = (s16) (iVar7 + 1);
        } while (iVar6 < iVar1);
    }
    if (iVar4 == -1 && (iVar6 = 1, 1 < iVar1)) {
        u8 *tbl = *(u8 **) &data_0215ca78;
        do {
            u8 *iVar9;
            u32 uVar8;
            if (iVar6 < 0 || ((Unk1 *) tbl)->unk_20 <= iVar6) {
                iVar9 = 0;
            } else {
                iVar9 = *(u8 **) (tbl + iVar6 * 4 + 4);
            }
            uVar8 = *(u32 *) (((Unk2 *) iVar9)->unk_214 + 0x14);
            if (uVar8 <= uVar2) {
                uVar2 = uVar8;
                iVar4 = iVar6;
            }
            iVar6 = (s16) (iVar6 + 1);
        } while (iVar6 < iVar1);
    }
    {
        u8 *iVar9;
        if (iVar4 < 0 || *(s16 *) (*(u8 **) &data_0215ca78 + 0x20) <= iVar4) {
            iVar9 = 0;
        } else {
            iVar9 = *(u8 **) (*(u8 **) &data_0215ca78 + iVar4 * 4 + 4);
        }
        *(s32 *) (((Unk2 *) iVar9)->unk_214 + 8) = 1;
    }
    *psVar5 = 6;
    func_0209e684((u8 *) param_1 + 400, 6);
}
