/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02195ebc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2];
    s16 unk_94;
    u8 unk_96[0x2];
    s16 unk_98;
} Unk2;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x2d];
    u8 unk_b6;
    u8 unk_b7[0x43];
    s16 unk_fa;
    u8 unk_fc[0x2bc];
    s32 unk_3b8;
    u8 unk_3bc[0xcc];
    s32 unk_488;
} Unk1;

typedef struct {
    u8 unk_00[0x1c];
    u8 *unk_1c;
} Obj;
extern u8 data_021592a8[];
extern u8 data_02159290[];
extern u8 *func_020364cc(u8 *p);
extern void func_02039448(u8 *p);
extern void func_02037450(u8 *p, s32 a);
extern void func_02068624(s32 *a, s32 *b, s32 *c);
extern s32 func_02009f38(s32 *a, s32 *b);
extern s32 func_020289d0(u8 *p, s32 a, s32 b);
extern s32 func_0203592c(u8 *p, u8 *q);
extern s32 func_020c1fa0(u8 *p);
extern void func_0203e908(u8 *p, s32 a);
extern void func_020362f8(u8 *p);
extern void func_0202fd7c(u8 *p);
extern s32 func_02026c40(u8 *p, u8 *q);
extern s32 func_ov003_02197df4(u8 *p, s32 a);
extern void func_ov003_0219a1c8(u8 *p);
extern s32 func_020365c8(u8 *p, u8 *q);
extern s32 func_0203567c(u8 *p);
extern void func_02027e64(u8 *p, s32 a, s32 b);

typedef struct {
    s32 v[3];
} T3;

void func_ov003_02193f5c(Unk1 *param_1) {
    Unk2 *iVar5;
    s32 iVar6;
    s32 bVar1, bVar3, bVar4;
    s32 aiStack_30[3];
    s32 aiStack_24[4];
    Obj *obj;

    iVar5 = (Unk2 *) (func_020364cc((u8 *) param_1));
    bVar3 = 0;
    bVar1 = 0;
    if ((u8 *) iVar5 != 0) {
        func_02039448((u8 *) param_1);
        *(T3 *) ((u8 *) param_1 + 0x3b4) = *(T3 *) ((u8 *) iVar5 + 0xbc);
        obj                              = (Obj *) (*(u8 **) data_021592a8);
        obj                              = (Obj *) (obj->unk_1c);
        *(T3 *) ((u8 *) param_1 + 0x278) = *(T3 *) ((u8 *) obj + 0x30);
        func_02037450((u8 *) param_1, 0x392);
        func_02068624((s32 *) ((u8 *) param_1 + 0x3b4), (s32 *) ((u8 *) param_1 + 0x2a0), aiStack_30);
        func_02068624((s32 *) ((u8 *) param_1 + 0x278), (s32 *) ((u8 *) param_1 + 0x2a0), aiStack_24);
        bVar3 = func_02009f38(aiStack_30, aiStack_24) == 0;
        bVar1 = param_1->unk_3b8 < 0x800;
    }
    iVar6 = func_020289d0((u8 *) param_1, 0, 1);
    if (iVar6 != 0) {
        return;
    }
    bVar4 = func_0203592c((u8 *) param_1, (u8 *) iVar5);
    if (bVar4 != 0) {
        return;
    }
    param_1->unk_488 = param_1->unk_488 + 1;
    if (*(u16 *) *(u8 **) data_02159290 == 0x8003) {
        bVar4 = 0;
    } else if (param_1->unk_fa == 0x23) {
        bVar4 = 0;
    } else {
        if ((u8 *) iVar5 == 0) {
            goto B5d;
        }
        if (iVar5->unk_90 == 0 || iVar5->unk_90 == 2) {
            bVar4 = 1;
        } else if (iVar5->unk_94 == 0x35 && func_020c1fa0((u8 *) iVar5) == 0) {
            bVar4 = 1;
        } else {
            bVar4 = 0;
        }
        if (bVar4 == 0) {
            goto B26c;
        }
    B5d:
        func_0203e908((u8 *) param_1, 0x5d);
        func_020362f8((u8 *) param_1);
        bVar4 = 1;
        goto after;
    B26c:
        bVar4 = func_02026c40((u8 *) param_1, (u8 *) iVar5);
        if (bVar4 != 0) {
            func_0202fd7c((u8 *) param_1);
            func_020362f8((u8 *) param_1);
            bVar4 = 1;
        } else {
            bVar4 = 0;
        }
    }
after:
    if (bVar4 != 0) {
        return;
    }
    if (param_1->unk_88 == iVar5->unk_98 || param_1->unk_fa == 0x23) {
        iVar6 = 1;
    } else {
        iVar6 = 0;
    }
    iVar6 = func_ov003_02197df4((u8 *) param_1, iVar6);
    if (iVar6 != 0) {
        return;
    }
    if ((u8 *) iVar5 != 0 && (bVar4 = func_020365c8((u8 *) param_1, (u8 *) iVar5)) == 0) {
        func_ov003_0219a1c8((u8 *) param_1);
        return;
    }
    if (bVar3 != 0) {
        goto CALLB;
    }
    if (bVar1 == 0) {
        goto CONT;
    }
CALLB:
    func_ov003_0219a1c8((u8 *) param_1);
    return;
CONT:
    iVar6 = func_0203567c((u8 *) param_1);
    if (iVar6 != 0) {
        s32 sw6;
        if ((param_1->unk_b6 & 1) != 0) {
            param_1->unk_b6 &= ~1;
            sw6 = 1;
        } else {
            sw6 = 0;
        }
        if (sw6 != 0) {
            func_02027e64((u8 *) param_1, 0, 0x19);
        }
        func_0203e908((u8 *) param_1, 0x3f2);
    }
}
