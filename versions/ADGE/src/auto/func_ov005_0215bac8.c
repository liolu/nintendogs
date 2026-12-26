/* compiler: 1.2/base */
/* func_ov005_0215da28 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x96];
    s16 unk_96;
} Unk3;

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
} Unk2;

typedef struct {
    u8 unk_00[0x11a];
    u16 unk_11a;
    u16 unk_11c;
    u16 unk_11e;
} Unk1;

typedef struct {
    u8 unk_00[0x7a];
    s16 unk_7a;
    u8 unk_7c[0x8];
    u16 unk_84;
    u8 unk_86[0xe];
    int unk_94;
    int unk_98;
} Obj;

extern u8 *data_0215a064;
extern u8 *data_021555f8;

extern u32 func_ov005_02164960(int a, int *b, int *c);
extern u32 func_02028120(u8 *p);
extern int func_0200b890(int *a, int *b, int *c);

void func_ov005_0215bac8(u8 *param_1, int *param_2, int param_3) {
    int bVar2;
    int iVar4;
    int iVar5;
    int iVar6;
    s64 lVar1;
    int aiStack_30[3];
    int aiStack_24[3];

    if ((((Obj *) data_0215a064)->unk_84 & 1) == 0) {
        ((Unk1 *) param_1)->unk_11a = ((Unk1 *) param_1)->unk_11a + 1;
    } else {
        ((Unk1 *) param_1)->unk_11a = 0;
    }
    ((Unk1 *) param_1)->unk_11c = ((Unk1 *) param_1)->unk_11c + 1;
    iVar6                      = ((Obj *) data_0215a064)->unk_7a;
    if (iVar6 < 0 || ((Unk2 *) data_021555f8)->unk_20 <= iVar6) {
        iVar4 = 0;
    } else {
        iVar4 = *(int *) (data_021555f8 + iVar6 * 4 + 4);
    }
    if (iVar4 == 0) {
        goto zflag;
    }
    if (((Unk3 *) iVar4)->unk_96 == 10) {
        bVar2 = 1;
        goto chkflag;
    }
zflag:
    bVar2 = 0;
chkflag:
    if (bVar2) {
        if (iVar6 < 0 || ((Unk2 *) data_021555f8)->unk_20 <= iVar6) {
            iVar6 = 0;
        } else {
            iVar6 = *(int *) (data_021555f8 + iVar6 * 4 + 4);
        }
        if (iVar6 != 0 && func_ov005_02164960(iVar6, aiStack_30, aiStack_24) != 0) {
            iVar6 = func_02028120(param_1);
            iVar4 = func_02028120(param_1);
            iVar5 = func_0200b890(param_2, aiStack_30, aiStack_24);
            {
                s64 t1 = (s64) iVar4 * iVar6 + 0x800;
                lVar1  = (s64) (s32) (t1 >> 12) * param_3 + 0x800;
            }
            if (iVar5 < (s32) (lVar1 >> 12)) {
                ((Unk1 *) param_1)->unk_11c = 0;
            }
        }
    }
    iVar6 = ((Obj *) data_0215a064)->unk_98;
    iVar4 = ((Obj *) data_0215a064)->unk_94;
    if (iVar6 <= 0) {
        iVar6 = -iVar6;
    }
    if (iVar4 <= 0) {
        iVar4 = -iVar4;
    }
    if (iVar4 + iVar6 > 2) {
        ((Unk1 *) param_1)->unk_11e = ((Unk1 *) param_1)->unk_11e + 1;
        return;
    }
    if (((Unk1 *) param_1)->unk_11e != 0) {
        ((Unk1 *) param_1)->unk_11e = ((Unk1 *) param_1)->unk_11e - 1;
    }
}
