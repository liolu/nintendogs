/* compiler: 1.2/base */
/* func_ov003_02187980 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0214b480;
extern u8 *data_02153720;

extern s32 func_020280f8(u8 *p);
extern void func_ov002_02187df0(u8 *p, s32 a);
extern s32 func_02022da8(u8 *p, s32 a, s32 b);
extern s32 func_02022d8c(u8 *p);
extern s32 func_02092df4(u8 *a, s32 *b, s32 c);
extern s32 func_02035294(u8 *p, s32 a);
extern void func_0203e280(u8 *p, s32 a, s32 b);
extern s32 func_02022b78(u8 *p);
extern s32 func_020351a0(u8 *p);
extern s32 func_0202986c(u8 *p, s32 a, s32 b, s32 c);
extern void func_0203e2b8(u8 *p, s32 a);

void func_ov002_0218370c(u8 *param_1, s32 param_2, s32 param_3, u32 param_4, u32 param_5, u32 param_6, s32 param_7,
                         s16 param_8, s16 param_9, s16 param_10) {
    BOOL bVar2;
    BOOL bVar3;
    BOOL bVar8;
    BOOL bVar7;
    s32 iVar4;
    s32 iVar5;
    u32 uVar6;

    bVar8 = FALSE;
    if (param_1[0xc5] == 0) {
        goto L3c;
    }
    iVar4 = func_02022da8(param_1, param_3, param_4);
    if (iVar4 != 0) {
        bVar2 = TRUE;
        goto J40;
    }
L3c:
    bVar2 = FALSE;
J40:
    bVar7 = FALSE;
    if (!bVar2 && (bVar3 = func_02022d8c(param_1), bVar3)) {
        bVar7 = TRUE;
    }
    func_ov002_02187df0(param_1, 1);
    iVar4 = func_020280f8(param_1);
    iVar5 = func_020280f8(param_1);
    uVar6 = ((s32) (((s64) (iVar5) * (iVar4) + 0x800) >> 12));
    iVar4 = func_02092df4(data_0214b480, (s32 *) (param_1 + 0x324 + (s16) param_7 * 12),
                          ((s32) (((s64) ((s32) uVar6) * (0xcd) + 0x800) >> 12)));
    if (iVar4 == 0) {
        *(u16 *) (param_1 + 0x12a) = *(u16 *) (param_1 + 0x12a) + 1;
    } else {
        *(u16 *) (param_1 + 0x12a) = 0;
    }
    iVar4 = *(s32 *) (data_02153720 + 0x98);
    iVar5 = *(s32 *) (data_02153720 + 0x94);
    if (iVar4 <= 0) {
        iVar4 = -iVar4;
    }
    if (iVar5 <= 0) {
        iVar5 = -iVar5;
    }
    if (iVar5 + iVar4 > 2) {
        *(u16 *) (param_1 + 0x12c) = *(u16 *) (param_1 + 0x12c) + 1;
    } else {
        if (*(u16 *) (param_1 + 0x12c) != 0) {
            *(u16 *) (param_1 + 0x12c) = *(u16 *) (param_1 + 0x12c) - 1;
        }
    }
    iVar4 = *(s32 *) (param_1 + 0x488);
    switch (iVar4) {
        case 0:
            iVar4 = func_02035294(param_1, param_8);
            if (iVar4 != 0) {
                func_0203e280(param_1, 0, param_9);
                *(s32 *) (param_1 + 0x488) = *(s32 *) (param_1 + 0x488) + 1;
            }
            break;
        case 1:
            iVar4                      = func_02022b78(param_1);
            *(s32 *) (param_1 + 0x48c) = *(s32 *) (param_1 + 0x48c) + 1;
            if (*(s32 *) (param_1 + 0x48c) > iVar4 || bVar7) {
                func_0203e280(param_1, 0, param_10);
                *(s32 *) (param_1 + 0x488) = *(s32 *) (param_1 + 0x488) + 1;
            }
            break;
        case 2:
            iVar4 = func_020351a0(param_1);
            if (iVar4 != 0) {
                bVar8 = TRUE;
            }
            break;
    }
    iVar4 = func_0202986c(param_1, param_2, param_5, param_6);
    if (iVar4 != 0) {
        return;
    }
    if (bVar8) {
        func_0203e2b8(param_1, (s16) (param_2 + 0xec));
        return;
    }
    if (bVar2) {
        *(u16 *) (param_1 + 0x130) = *(u16 *) (param_1 + 0x130) + 1;
        if (*(u16 *) (param_1 + 0x12a) != 0) {
            return;
        }
        if (param_7 == 0) {
            func_0203e2b8(param_1, (s16) (param_2 + 0x199));
            return;
        }
        func_0203e2b8(param_1, (s16) (param_2 + 0x1a2));
        return;
    }
    if (bVar7) {
        return;
    }
    if (*(u16 *) (param_1 + 0x10a) <= 1) {
        return;
    }
    if (*(u16 *) (param_1 + 0x12a) != 0) {
        goto L354;
    }
    if (param_7 != 0) {
        goto L330;
    }
    func_0203e2b8(param_1, (s16) (param_2 + 0x199));
    return;
L330:
    func_0203e2b8(param_1, (s16) (param_2 + 0x1a2));
    return;
L354:
    if (param_7 != 0) {
        goto L380;
    }
    func_0203e2b8(param_1, (s16) (param_2 + 0x173));
    return;
L380:
    func_0203e2b8(param_1, (s16) (param_2 + 0x17c));
}
