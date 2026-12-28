/* compiler: 1.2/base */
/* func_ov004_0216a3fc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x96];
    s16 unk_96;
    u8 unk_98[0x60];
    s32 unk_f8;
} Unk1;

typedef struct {
    u8 unk_00[0x8e];
    s8 unk_8e;
    u8 unk_8f[0x16];
    u8 unk_a5;
    u8 unk_a6[0x4a];
    s16 unk_f0;
    u8 unk_f2[0x20];
    u16 unk_112;
    u8 unk_114[0x158];
    s32 unk_26c;
    u8 unk_270[0x30];
    s32 unk_2a0;
    u8 unk_2a4[0x14c];
    s32 unk_3f0;
    u8 unk_3f4[0x8];
    s32 unk_3fc;
    u8 unk_400[0x84];
    s32 unk_484;
    s32 unk_488;
} Obj;

extern u32 data_021592a8;
extern u32 data_021592cc;
extern u32 data_0215928c;
extern u16 data_ov004_021700bc[];
extern u32 *data_0214f384;

extern s32 func_020f527c(void);
extern void func_020f3c38(u32 a);
extern void func_0203942c(u8 *p);
extern void func_02037450(u8 *p, s32 a);
extern s32 func_02036a88(u8 *p, s32 a, s32 *b, s32 *c, s16 *d);
extern s32 func_02028130(u8 *p);
extern void func_020399ac(u8 *p);
extern s32 func_02028124(u8 *p);
extern s32 func_02022dd0(u8 *p);
extern s16 func_0203bc40(u8 *p);
extern s32 func_0202dc50(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_02029504(u8 *p);
extern s32 func_ov004_0216e89c(void);
extern void func_ov004_0216e3b4(s32 a);
extern void func_020bbcc4(void);
extern void func_ov004_0216c09c(u8 *p);
extern void func_0203e908(u8 *p, s32 a);
extern s32 func_0200cf20(u8 *p);
extern void func_ov004_02168a6c(u8 *p, s32 a, s32 b, s32 c);

typedef struct {
    u32 w[3];
} T12;

void func_ov004_0216849c(Obj *param_1) {
    s32 iVar15;
    s32 iVar13;
    s32 bVar5;
    Unk1 *iVar9;
    s32 iVar7;
    s32 bVar4;
    s16 sVar6;
    struct {
        s16 sStack_38;
        u16 local_36[4];
        u16 local_2e;
        u16 local_2c[4];
        u16 local_24;
        u8 unk_16[6];
    } fr;
    s64 lVar2;
    u32 uVar11;
    u32 uVar12;
    s32 iVar16;
    s32 idx;
    u32 uVar1;

    idx = *(s16 *) ((*(u8 **) &data_021592a8) + 0x7a);
    if (idx < 0 || *(s16 *) ((*(u8 **) &data_021592cc) + 0x20) <= idx) {
        iVar9 = (Unk1 *) 0;
    } else {
        iVar9 = (Unk1 *) (*(s32 *) ((*(u8 **) &data_021592cc) + idx * 4 + 4));
    }
    iVar15           = 0;
    param_1->unk_484 = 0;
    iVar13           = 0;
    param_1->unk_2a0 = param_1->unk_2a0 - param_1->unk_484;
    bVar5            = 1;
    param_1->unk_3f0 = param_1->unk_3f0 - param_1->unk_484;
    param_1->unk_3fc = param_1->unk_3fc - param_1->unk_484;
    param_1->unk_488 = param_1->unk_488 + 1;
    bVar4            = func_020f527c();
    if (bVar4) {
        func_020f3c38((u32) param_1->unk_484);
    }
    if ((s32) iVar9 != 0) {
        iVar15                            = iVar9->unk_f8;
        *(T12 *) ((u8 *) param_1 + 0x26c) = *(T12 *) ((s32) iVar9 + 0xbc);
        *(T12 *) ((u8 *) param_1 + 0x3b4) = *(T12 *) ((u8 *) param_1 + 0x26c);
        func_0203942c((u8 *) param_1);
        func_02037450((u8 *) param_1, 0x300);
        iVar13 = func_02036a88((u8 *) param_1, (s32) iVar9, (s32 *) ((u8 *) param_1 + 0x26c), (s32 *) ((u8 *) param_1 + 0x26c),
                               &fr.sStack_38);
        if (iVar9->unk_96 == 0x13) {
            goto c13;
        }
        if (iVar9->unk_96 != 0x14) {
            goto after13;
        }
        iVar16 = param_1->unk_26c;
        bVar5  = 1;
        iVar7  = func_02028124((u8 *) param_1);
        if (iVar16 - param_1->unk_2a0 >= iVar7 * -4) {
            if (iVar16 >= -0x5000) {
                bVar5 = 0;
            }
        }
        goto after13;
    c13:
        bVar5  = 1;
        uVar12 = func_02028130((u8 *) param_1);
        uVar11 = (u32) ((((s64) (s32) uVar12) * 0x14cc + 0x800) >> 12);
        if (!(param_1->unk_26c < -(s32) (*(u32 *) ((*(u8 **) &data_0215928c) + 0xc) - uVar11))) {
            if (param_1->unk_26c <= 0x8000) {
                bVar5 = 0;
            }
        }
    after13:;
    }
    func_020399ac((u8 *) param_1);
    if (param_1->unk_112 != 0) {
        iVar7 = 0;
        goto chk;
    }
    if (param_1->unk_f0 == 0) {
        goto c1e8;
    }
    switch (param_1->unk_f0) {
        case 0x6f:
            iVar7 = 0;
            goto chk;
        default:
            break;
    }
c1e8:
    bVar4 = func_02022dd0((u8 *) param_1);
    if (bVar4 == 0) {
        goto c228;
    }
    sVar6 = func_0203bc40((u8 *) param_1);
    iVar7 = func_0202dc50((u8 *) param_1, 0, 0, sVar6, param_1->unk_a5, 1);
    goto chk;
c228:
    func_02029504((u8 *) param_1);
    iVar7 = 0;
chk:
    if (iVar7 != 0) {
        return;
    }
    if ((s32) iVar9 != 0) {
        goto nz;
    }
    fr.local_36[0] = data_ov004_021700bc[0];
    fr.local_36[1] = data_ov004_021700bc[1];
    fr.local_36[2] = data_ov004_021700bc[2];
    fr.local_36[3] = data_ov004_021700bc[3];
    fr.local_2e    = data_ov004_021700bc[4];
    iVar9          = (Unk1 *) func_ov004_0216e89c();
    if ((s32) iVar9 != 0) {
        func_ov004_0216e3b4(1);
    }
    func_020bbcc4();
    uVar1          = fr.local_36[param_1->unk_8e];
    uVar12         = *data_0214f384 * 0x10dcd + 1;
    *data_0214f384 = uVar12;
    if ((u16) (((u32) uVar1 * (u16) uVar12) >> 16) != 0) {
        goto cc23c_1;
    }
    uVar12         = *data_0214f384 * 0x10dcd + 1;
    *data_0214f384 = uVar12;
    switch ((u16) (((u32) (u16) uVar12 * 5) >> 16)) {
        case 0:
            func_0203e908((u8 *) param_1, 0x4ac);
            return;
        case 1:
            func_0203e908((u8 *) param_1, 0x4ad);
            return;
        case 2:
            func_0203e908((u8 *) param_1, 0x4ae);
            return;
        case 3:
            func_0203e908((u8 *) param_1, 0x4af);
            return;
        case 4:
            func_0203e908((u8 *) param_1, 0x4b0);
            return;
        default:
            goto fin;
    }
    return;
cc23c_1:
    func_ov004_0216c09c((u8 *) param_1);
    return;
nz:
    if (bVar5 == 0) {
        goto elseblk;
    }
    fr.local_2c[0] = data_ov004_021700bc[0];
    fr.local_2c[1] = data_ov004_021700bc[1];
    fr.local_2c[2] = data_ov004_021700bc[2];
    fr.local_2c[3] = data_ov004_021700bc[3];
    fr.local_24    = data_ov004_021700bc[4];
    iVar9          = (Unk1 *) func_ov004_0216e89c();
    if ((s32) iVar9 != 0) {
        func_ov004_0216e3b4(1);
    }
    func_020bbcc4();
    uVar1          = fr.local_2c[param_1->unk_8e];
    uVar12         = *data_0214f384 * 0x10dcd + 1;
    *data_0214f384 = uVar12;
    if ((u16) (((u32) uVar1 * (u16) uVar12) >> 16) != 0) {
        goto cc23c_2;
    }
    uVar12         = *data_0214f384 * 0x10dcd + 1;
    *data_0214f384 = uVar12;
    switch ((u16) (((u32) (u16) uVar12 * 5) >> 16)) {
        case 0:
            func_0203e908((u8 *) param_1, 0x4ac);
            return;
        case 1:
            func_0203e908((u8 *) param_1, 0x4ad);
            return;
        case 2:
            func_0203e908((u8 *) param_1, 0x4ae);
            return;
        case 3:
            func_0203e908((u8 *) param_1, 0x4af);
            return;
        case 4:
            func_0203e908((u8 *) param_1, 0x4b0);
            return;
        default:
            goto fin;
    }
    return;
cc23c_2:
    func_ov004_0216c09c((u8 *) param_1);
    return;
elseblk:
    bVar5 = func_0200cf20((u8 *) param_1);
    if (bVar5) {
        func_0203e908((u8 *) param_1, 0x4bf);
        return;
    }
    iVar7 = func_02028124((u8 *) param_1);
    lVar2 = (s64) (iVar15 + 0x1e000) * (s64) iVar7 + 0x800;
    if (iVar13 >= (s32) (u32) (lVar2 >> 12)) {
        goto fin;
    }
    func_ov004_02168a6c((u8 *) param_1, (s32) iVar9, iVar13, iVar15);
fin:
}
