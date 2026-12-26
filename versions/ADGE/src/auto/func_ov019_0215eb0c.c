/* compiler: 1.2/b56 -pragma "opt_lifetimes off" */
/* func_ov019_02160a6c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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
    u8 unk_00[0x1e];
    s16 unk_1e;
    u8 unk_20[0x4];
    s16 unk_24;
    u8 unk_26[0x2];
    s16 unk_28;
} Unk3;

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
    u32 unk_08;
} Unk2;

typedef struct {
    u8 unk_00[0xc];
    u32 unk_0c;
    u8 unk_10[0x14];
    u32 unk_24;
    u32 unk_28;
    u32 unk_2c;
} Unk1;

typedef struct {
    u8 unk_00[0x1c];
    s16 unk_1c;
    u8 unk_1e[0x8e];
    u8 *unk_ac;
} Obj;

extern s32 *func_020038a8(s32 *a, s32 b);
extern u8 *func_ov019_0215ad78(u8 *a);
extern u8 *func_ov019_0215f240(void);

void func_ov019_0215eb0c(Obj *param_1, s32 *param_2) {
    s32 iVar5;
    s16 sVar1;
    u32 uVar2;
    s32 iVar3;
    s32 c;
    Unk3 *pv;
    s32 idx;
    Unk4 *ent;
    Unk1 *pt;

    uVar2                     = (u32) func_020038a8(param_2, 0x18);
    *(u32 *) ((u8 *) param_1 + 0xac) = uVar2;
    if (*(u32 **) ((u8 *) param_1 + 0xac) != 0) {
        **(u32 **) ((u8 *) param_1 + 0xac)              = 0;
        *(u32 *) (param_1->unk_ac + 4) = 0;
        *(u32 *) (param_1->unk_ac + 8) = 0;
        pt                                       = (Unk1 *) (param_1->unk_ac);
        pt->unk_0c                      = 0;
        {
            Unk2 *q            = (Unk2 *) ((u8 *) pt + 12);
            q->unk_04 = 0;
            q->unk_08 = 0;
        }
    }
    pt = (Unk1 *) (func_ov019_0215ad78((u8 *) param_1));
    if ((u8 *) pt != 0) {
        pt->unk_24 = 0xb36;
        pt->unk_28 = 0xb36;
        pt->unk_2c = 0xb36;
    }
    iVar5 = param_1->unk_1c;
    c     = (s16) (iVar5 + 1);
    if (c < 0 || c >= 50) {
        pv = (Unk3 *) 0;
    } else {
        pv = (Unk3 *) (*(s32 *) ((s32) func_ov019_0215f240() + c * 4 + 4));
    }
    if ((s32) pv != 0) {
        if ((s32) pv != 0) {
            sVar1 = pv->unk_24;
        } else {
            sVar1 = -1;
        }
        if (sVar1 != 2) {
            pv->unk_28 = 2;
            pv->unk_1e = 1;
        }
    }
    c = (s16) (iVar5 + 2);
    if (c < 0 || c >= 50) {
        pv = (Unk3 *) 0;
    } else {
        pv = (Unk3 *) (*(s32 *) ((s32) func_ov019_0215f240() + c * 4 + 4));
    }
    if ((s32) pv != 0) {
        if ((s32) pv != 0) {
            sVar1 = pv->unk_24;
        } else {
            sVar1 = -1;
        }
        if (sVar1 != 3) {
            pv->unk_28 = 3;
            pv->unk_1e = 1;
        }
    }
    iVar5 = (s16) (iVar5 + 3);
    iVar3 = 0;
    do {
        idx   = iVar5;
        iVar5 = (s16) (iVar5 + 1);
        if (idx < 0 || idx >= 50) {
            ent = (Unk4 *) 0;
        } else {
            ent = (Unk4 *) (*(s32 *) ((s32) func_ov019_0215f240() + idx * 4 + 4));
        }
        if ((s32) ent != 0) {
            if ((s32) ent != 0) {
                sVar1 = ent->unk_24;
            } else {
                sVar1 = -1;
            }
            if (sVar1 != 4) {
                ent->unk_28 = 4;
                ent->unk_1e = 1;
            }
        }
        iVar3 = (s16) (iVar3 + 1);
    } while (iVar3 < 16);
}
