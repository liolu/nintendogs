/* compiler: 1.2/base */
/* func_ov005_02163490 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x2c];
    u16 unk_2c;
    u16 unk_2e;
} Unk2;

typedef struct {
    u8 unk_00[0x74];
    s32 unk_74;
    u8 unk_78[0x8];
    u16 unk_80;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    s32 *unk_08;
} Obj;

extern s32 data_ov005_02165fa0;
extern s32 data_0215a02c;
extern void func_ov005_0216165c(void);
extern u32 func_02061d7c(u8 *p);
extern void func_02081208(s32 a, s32 b, void *c);

void func_ov005_02161530(Obj *param_1, s32 param_2) {
    s32 *piVar6;
    s32 *piVar8;
    s32 iVar7;
    Unk1 *iVar5;
    u32 uVar4;
    s32 *pw;
    s32 iVar9;
    u32 nx;
    s32 off;

    iVar7 = 1;
    if ((u8 *) param_1 == 0) {
        return;
    }
    uVar4 = func_02061d7c((u8 *) param_1);
    if ((s32) uVar4 < 0x5998) {
        return;
    }
    piVar8 = param_1->unk_08;
    if (piVar8 == 0) {
        return;
    }
    for (piVar6 = (s32 *) *piVar8; piVar6 != 0; piVar6 = (s32 *) *piVar6) {
        piVar8 = piVar6;
    }
    off = param_2 * 2;
    while (iVar7 > 0 && piVar8 != 0) {
        iVar5                          = (Unk1 *) data_ov005_02165fa0;
        nx                             = (u32) piVar8[1];
        iVar5->unk_74        = piVar8[5] + piVar8[2];
        pw                             = (s32 *) ((u32) (s32) iVar5 + 0x74);
        pw[1]                          = piVar8[6] + piVar8[3];
        pw[2]                          = piVar8[7] + piVar8[4];
        iVar5                          = (Unk1 *) data_ov005_02165fa0;
        iVar5->unk_80 = *(u16 *) (off + (s32) iVar5 + 100);
        iVar9                          = data_0215a02c;
        func_02081208((iVar9 != 0) ? *(s32 *) iVar9 : 0, 0x34, (void *) func_ov005_0216165c);
        iVar7                           = iVar7 - 1;
        ((Unk2 *) piVar8)->unk_2e = ((Unk2 *) piVar8)->unk_2c;
        piVar8                          = (s32 *) nx;
    }
}
