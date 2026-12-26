/* compiler: 1.2/base */
/* func_ov004_02168310 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x8e];
    s8 unk_8e;
    u8 unk_8f[0x16];
    u8 unk_a5;
    u8 unk_a6[0x4a];
    s16 unk_f0;
    u8 unk_f2[0x1ae];
    s32 unk_2a0;
    u8 unk_2a4[0x14c];
    s32 unk_3f0;
    u8 unk_3f4[0x8];
    s32 unk_3fc;
    u8 unk_400[0x84];
    s32 unk_484;
    s32 unk_488;
} Obj;
extern u8 data_0215a064[];
extern u8 data_021555f8[];
extern u8 data_ov004_0216e2fc[];
extern u8 data_0214da84[];
extern s32 func_02106ef0(void);
extern void func_021058ac(s32 a);
extern void func_0203910c(u8 *p);
extern void func_02037130(u8 *p, s32 a);
extern s32 func_02022dc0(u8 *p);
extern s16 func_0203b920(u8 *p);
extern s32 func_0202d930(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_02029248(u8 *p);
extern s32 func_ov004_0216cadc(void);
extern void func_ov004_0216c5f4(s32 a);
extern void func_020a5860(void);
extern void func_ov004_0216a2dc(u8 *p);
extern void func_0203e5e8(u8 *p, s32 a);
extern s32 func_02035264(u8 *p, s32 a);

typedef struct {
    s32 v[3];
} T3;

void func_ov004_021663b0(Obj *param_1) {
    u16 local_18[5];
    u32 uVar9;
    u16 uVar1;
    s32 iVar5;
    s32 iVar7;
    s32 bVar3;
    s16 sVar4;

    iVar7 = *(s16 *) (*(u8 **) data_0215a064 + 0x7a);
    if (iVar7 < 0 || *(s16 *) (*(u8 **) data_021555f8 + 0x20) <= iVar7) {
        iVar7 = 0;
    } else {
        iVar7 = *(s32 *) (*(u8 **) data_021555f8 + iVar7 * 4 + 4);
    }
    param_1->unk_484 = 0;
    param_1->unk_2a0 = param_1->unk_2a0 - param_1->unk_484;
    param_1->unk_3f0 = param_1->unk_3f0 - param_1->unk_484;
    param_1->unk_3fc = param_1->unk_3fc - param_1->unk_484;
    param_1->unk_488 = param_1->unk_488 + 1;
    bVar3                      = func_02106ef0();
    if (bVar3 != 0) {
        func_021058ac(param_1->unk_484);
    }
    if (iVar7 != 0) {
        *(T3 *) ((u8 *) param_1 + 0x26c) = *(T3 *) (iVar7 + 0xbc);
        *(T3 *) ((u8 *) param_1 + 0x3b4) = *(T3 *) ((u8 *) param_1 + 0x26c);
        func_0203910c((u8 *) param_1);
        func_02037130((u8 *) param_1, 0x300);
    }
    if (*(u16 *) ((u8 *) ((u8 *) param_1 + 0x100) + 18) != 0) {
        iVar5 = 0;
        goto chk;
    }
    if (param_1->unk_f0 == 0) {
        goto L104;
    }
    switch (param_1->unk_f0) {
        case 0x6f:
            iVar5 = 0;
            goto chk;
        default:
            break;
    }
L104:
    if (func_02022dc0((u8 *) param_1) == 0) {
        goto L144;
    }
    sVar4 = func_0203b920((u8 *) param_1);
    iVar5 = func_0202d930((u8 *) param_1, 0, 0, sVar4, param_1->unk_a5, 1);
    goto chk;
L144:
    func_02029248((u8 *) param_1);
    iVar5 = 0;
chk:
    if (iVar5 != 0) {
        return;
    }
    if (iVar7 == 0) {
        local_18[0] = *(u16 *) data_ov004_0216e2fc;
        local_18[1] = ((u16 *) data_ov004_0216e2fc)[1];
        local_18[2] = ((u16 *) data_ov004_0216e2fc)[2];
        local_18[3] = ((u16 *) data_ov004_0216e2fc)[3];
        local_18[4] = ((u16 *) data_ov004_0216e2fc)[4];
        iVar7       = func_ov004_0216cadc();
        if (iVar7 != 0) {
            func_ov004_0216c5f4(1);
        }
        func_020a5860();
        uVar1                             = local_18[param_1->unk_8e];
        uVar9                             = *(u32 *) (*(u8 **) data_0214da84) * 0x10dcd + 1;
        *(u32 *) (*(u8 **) data_0214da84) = uVar9;
        if ((u16) (((u32) uVar1 * (u32) (u16) uVar9) >> 16) != 0) {
            goto CALLB;
        }
        uVar9                             = *(u32 *) (*(u8 **) data_0214da84) * 0x10dcd + 1;
        *(u32 *) (*(u8 **) data_0214da84) = uVar9;
        switch ((u16) (((u32) (u16) uVar9 * 5u) >> 16)) {
            case 0:
                func_0203e5e8((u8 *) param_1, 0x4ac);
                return;
            case 1:
                func_0203e5e8((u8 *) param_1, 0x4ad);
                return;
            case 2:
                func_0203e5e8((u8 *) param_1, 0x4ae);
                return;
            case 3:
                func_0203e5e8((u8 *) param_1, 0x4af);
                return;
            case 4:
                func_0203e5e8((u8 *) param_1, 0x4b0);
                return;
            default:
                goto fin;
        }
    CALLB:
        func_ov004_0216a2dc((u8 *) param_1);
        return;
    }
    iVar7 = func_02035264((u8 *) param_1, 1);
    if (iVar7 == 0) {
        return;
    }
    func_0203e5e8((u8 *) param_1, 0x4bd);
fin:;
}
