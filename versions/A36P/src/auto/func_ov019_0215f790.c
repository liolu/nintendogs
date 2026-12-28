/* compiler: 1.2/b56 -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_ov019_0215f790 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x1e];
    s16 unk_1e;
    u8 unk_20[0x4];
    s16 unk_24;
    u8 unk_26[0x2];
    s16 unk_28;
} Unk4;

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
    u8 unk_22[0x2];
    s32 unk_24;
    s32 unk_28;
    s32 unk_2c;
} Unk3;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x1c];
    s16 unk_1c;
    u8 unk_1e[0x8e];
    s32 unk_ac;
} Obj;

extern s32 *func_020038b8(s32 *a, s32 b);
extern u8 *func_ov019_0215ccd8(u8 *a);
extern u8 *func_ov019_021611a0(void);

typedef struct {
    u32 w[3];
} T3;

void func_ov019_0215f790(u8 *param_1, s32 *param_2) {
    Unk2 *iVar5;
    s32 iVar6;
    Unk4 *iVar2;
    Unk1 *iVar4;
    s32 iVar8;
    s16 sVar3;
    s32 nx;
    u8 *pt;
    Obj *pp;

    pp         = (Obj *) param_1;
    pp->unk_ac = (s32) func_020038b8(param_2, 0x150);
    if (pp->unk_ac != 0) {
        iVar5 = (Unk2 *) 0;
        iVar6 = 0;
        do {
            iVar4                          = (Unk1 *) (pp->unk_ac);
            *(s32 *) ((s32) iVar4 + iVar6) = 0;
            iVar4                          = (Unk1 *) ((s32) iVar4 + iVar6);
            iVar4->unk_04                  = 0;
            iVar4->unk_08                  = -32768;
            iVar4                          = (Unk1 *) (pp->unk_ac + 0x18);
            *(s32 *) ((s32) iVar4 + iVar6) = 0;
            iVar4                          = (Unk1 *) ((s32) iVar4 + iVar6);
            iVar4->unk_04                  = 0;
            iVar4->unk_08                  = 0;
            iVar6                          = iVar6 + 12;
            iVar5                          = (Unk2 *) ((s16) ((s32) iVar5 + 1));
        } while ((s32) iVar5 < 2);
        iVar2 = (Unk4 *) 0;
        iVar6 = (s32) iVar2;
        do {
            iVar5                          = (Unk2 *) (pp->unk_ac + 0x30);
            *(s32 *) ((s32) iVar5 + iVar6) = 0;
            iVar5                          = (Unk2 *) ((s32) iVar5 + iVar6);
            iVar5->unk_04                  = 0;
            iVar5->unk_08                  = (s32) iVar2 * -4096;
            iVar5                          = (Unk2 *) (pp->unk_ac + iVar6);
            *(T3 *) ((s32) iVar5 + 0x90)   = *(T3 *) ((s32) iVar5 + 0x30);
            nx                             = (s32) iVar2 + 1;
            iVar5                          = (Unk2 *) (pp->unk_ac + 0xf0);
            iVar2                          = (Unk4 *) ((s16) nx);
            *(s32 *) ((s32) iVar5 + iVar6) = 0;
            iVar5                          = (Unk2 *) ((s32) iVar5 + iVar6);
            iVar5->unk_04                  = 0;
            iVar5->unk_08                  = 0;
            iVar6                          = iVar6 + 12;
        } while ((s32) iVar2 < 8);
    }
    pt = func_ov019_0215ccd8((u8 *) pp);
    if (pt != 0) {
        ((Unk3 *) pt)->unk_24 = 0x100;
        ((Unk3 *) pt)->unk_28 = 0x100;
        ((Unk3 *) pt)->unk_2c = 0xcd0;
    }
    pt = func_ov019_0215ccd8((u8 *) pp);
    if (pt != 0) {
        ((Unk3 *) pt)->unk_20 = ((Unk3 *) pt)->unk_20 & ~1;
        pt[1]                 = (u8) (pt[1] & ~1);
    }
    iVar8 = (s16) (pp->unk_1c + 1);
    if (iVar8 >= 7) {
        return;
    }
    do {
        if (iVar8 < 0 || iVar8 >= 50) {
            iVar2 = (Unk4 *) 0;
        } else {
            iVar4 = (Unk1 *) ((s32) func_ov019_021611a0());
            iVar2 = (Unk4 *) (*(s32 *) ((s32) iVar4 + iVar8 * 4 + 4));
        }
        if ((s32) iVar2 != 0) {
            if ((s32) iVar2 != 0) {
                sVar3 = iVar2->unk_24;
            } else {
                sVar3 = -1;
            }
            if (sVar3 != 6) {
                iVar2->unk_28 = 6;
                iVar2->unk_1e = 1;
            }
        }
        iVar8 = (s16) (iVar8 + 1);
    } while (iVar8 < 7);
}
