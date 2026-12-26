/* compiler: 1.2/base */
/* func_ov003_02187980 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x94];
    s32 unk_94;
    s32 unk_98;
} Unk1;

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
    u8 unk_fe[0x1e];
    u16 unk_11c;
    u16 unk_11e;
    u8 unk_120[0x2];
    u16 unk_122;
    u8 unk_124[0x340];
    s32 unk_464;
    s32 unk_468;
} Obj;

extern u8 *data_0214da80;
extern u8 *data_0215a064;

extern s32 func_02028120(u8 *p);
extern void func_ov003_0218a0f0(u8 *p, s32 a);
extern s32 func_02022ddc(u8 *p, s32 a, s32 b);
extern s32 func_02022dc0(u8 *p);
extern s32 func_02114564(u8 *a, s32 *b, s32 c);
extern s32 func_02035450(u8 *p, s32 a);
extern void func_0203e5ac(u8 *p, s32 a, s32 b);
extern s32 func_02022bac(u8 *p);
extern s32 func_0203535c(u8 *p);
extern s32 func_020298c0(u8 *p, s32 a, s32 b, s32 c);
extern void func_0203e5e8(u8 *p, s32 a);

void func_ov003_02185a20(u8 *param_1, s32 param_2, s32 param_3, u32 param_4, u32 param_5, u32 param_6, s32 param_7,
                         s16 param_8, s16 param_9, s16 param_10) {
    BOOL bVar2;
    BOOL bVar3;
    BOOL bVar8;
    BOOL bVar7;
    s32 iVar4;
    s32 iVar5;
    u32 uVar6;

    bVar8 = FALSE;
    if (param_1[0xa3] == 0) {
        goto L3c;
    }
    iVar4 = func_02022ddc(param_1, param_3, param_4);
    if (iVar4 != 0) {
        bVar2 = TRUE;
        goto J40;
    }
L3c:
    bVar2 = FALSE;
J40:
    bVar7 = FALSE;
    if (!bVar2 && (bVar3 = func_02022dc0(param_1), bVar3)) {
        bVar7 = TRUE;
    }
    func_ov003_0218a0f0(param_1, 1);
    iVar4 = func_02028120(param_1);
    iVar5 = func_02028120(param_1);
    uVar6 = ((s32) (((s64) iVar5 * (iVar4) + 0x800) >> 12));
    iVar4 = func_02114564(data_0214da80, (s32 *) (param_1 + 0x30c + (s16) param_7 * 12),
                          ((s32) (((s64) ((s32) uVar6) * (0xcd) + 0x800) >> 12)));
    if (iVar4 == 0) {
        ((Obj *) param_1)->unk_11c = ((Obj *) param_1)->unk_11c + 1;
    } else {
        ((Obj *) param_1)->unk_11c = 0;
    }
    iVar4 = ((Unk1 *) data_0215a064)->unk_98;
    iVar5 = ((Unk1 *) data_0215a064)->unk_94;
    if (iVar4 <= 0) {
        iVar4 = -iVar4;
    }
    if (iVar5 <= 0) {
        iVar5 = -iVar5;
    }
    if (iVar5 + iVar4 > 2) {
        ((Obj *) param_1)->unk_11e = ((Obj *) param_1)->unk_11e + 1;
    } else {
        if (((Obj *) param_1)->unk_11e != 0) {
            ((Obj *) param_1)->unk_11e = ((Obj *) param_1)->unk_11e - 1;
        }
    }
    iVar4 = ((Obj *) param_1)->unk_464;
    switch (iVar4) {
        case 0:
            iVar4 = func_02035450(param_1, param_8);
            if (iVar4 != 0) {
                func_0203e5ac(param_1, 0, param_9);
                ((Obj *) param_1)->unk_464 = ((Obj *) param_1)->unk_464 + 1;
            }
            break;
        case 1:
            iVar4                      = func_02022bac(param_1);
            ((Obj *) param_1)->unk_468 = ((Obj *) param_1)->unk_468 + 1;
            if (((Obj *) param_1)->unk_468 > iVar4 || bVar7) {
                func_0203e5ac(param_1, 0, param_10);
                ((Obj *) param_1)->unk_464 = ((Obj *) param_1)->unk_464 + 1;
            }
            break;
        case 2:
            iVar4 = func_0203535c(param_1);
            if (iVar4 != 0) {
                bVar8 = TRUE;
            }
            break;
    }
    iVar4 = func_020298c0(param_1, param_2, param_5, param_6);
    if (iVar4 != 0) {
        return;
    }
    if (bVar8) {
        func_0203e5e8(param_1, (s16) (param_2 + 0xec));
        return;
    }
    if (bVar2) {
        ((Obj *) param_1)->unk_122 = ((Obj *) param_1)->unk_122 + 1;
        if (((Obj *) param_1)->unk_11c != 0) {
            return;
        }
        if (param_7 == 0) {
            func_0203e5e8(param_1, (s16) (param_2 + 0x199));
            return;
        }
        func_0203e5e8(param_1, (s16) (param_2 + 0x1a2));
        return;
    }
    if (bVar7) {
        return;
    }
    if (((Obj *) param_1)->unk_fc <= 1) {
        return;
    }
    if (((Obj *) param_1)->unk_11c != 0) {
        goto L354;
    }
    if (param_7 != 0) {
        goto L330;
    }
    func_0203e5e8(param_1, (s16) (param_2 + 0x199));
    return;
L330:
    func_0203e5e8(param_1, (s16) (param_2 + 0x1a2));
    return;
L354:
    if (param_7 != 0) {
        goto L380;
    }
    func_0203e5e8(param_1, (s16) (param_2 + 0x173));
    return;
L380:
    func_0203e5e8(param_1, (s16) (param_2 + 0x17c));
}
