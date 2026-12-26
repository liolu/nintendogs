/* compiler: 1.2/base */
/* func_020b59c4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
    u8 unk_08[0x18];
    s16 unk_20;
    s16 unk_22;
    u16 unk_24;
    u16 unk_26;
    s16 unk_28;
    u8 unk_2a[0x2];
    s16 unk_2c;
    u8 unk_2e[0xe];
    s16 unk_3c;
    s16 unk_3e;
} Obj;

extern u8 data_0215a04c[];
extern u8 data_02134ef0[];
extern u32 func_01ffdb08(s32 a);
extern u32 func_02022d68(u32 a);
extern u32 func_02022d18(u32 a);
extern u8 *func_0203b8e8(u32 a, u32 b);
extern u32 func_02027478(u32 a);
extern u32 func_02022cc8(u32 a);
extern u32 func_0202816c(u32 a);
extern void func_0211f5f4(u8 *p, s32 a, u32 b, u32 c, s32 d);
extern void func_020e1980(void);
extern void func_020f1464(void);
extern void func_020e19ec(void);
extern void func_0211f440(u8 *p, s32 a);
extern void func_0211f214(u8 *p, s32 a);
extern void func_0211f0cc(u8 *p);

void func_0211ee7c(Obj *param_1) {
    s16 *psVar11;
    u32 iVar6;
    u32 uVar7;
    u32 bVar3;
    u8 *puVar8;
    u8 *puVar10;
    s32 bVar1;
    s32 r2;
    u32 iVar9;
    u32 uVar4;
    s32 tt;
    psVar11 = (s16 *) (param_1->unk_20 * 6 + data_02134ef0);
    iVar6   = func_01ffdb08(*(s16 *) (*(u8 **) data_0215a04c + 0xe));
    uVar7   = func_02022d68(iVar6);
    bVar3   = func_02022d18(iVar6);
    puVar8  = func_0203b8e8(uVar7, bVar3);
    if (uVar7 == param_1->unk_24) {
        if (bVar3 == param_1->unk_26) {
            goto TRUEB;
        }
    }
    uVar4 = func_02027478(iVar6);
    if (uVar4 <= 1) {
        goto TRUEB;
    }
    param_1->unk_28 = 0;
    if (uVar7 == 0) {
        goto ZB;
    }
    iVar9 = func_02022cc8(iVar6);
    iVar6 = func_0202816c(iVar6);
    tt    = (s16) iVar9 * 60 + (iVar6 + 144);
    func_0211f5f4((u8 *) param_1, *psVar11, uVar7, bVar3, tt + 18);
    goto J110;
ZB:
    puVar10 = func_0203b8e8(param_1->unk_24, param_1->unk_26 & 0xff);
    switch (*psVar11) {
        case 0:
            func_020e1980();
            break;
        case 1:
            if (*(u16 *) puVar10 == param_1->unk_3e) {
                func_020f1464();
            }
            break;
    }
J110:
    param_1->unk_24 = (s16) uVar7;
    param_1->unk_26 = (u16) bVar3;
    goto AFTER;
TRUEB:
    if (*(u16 *) puVar8 == param_1->unk_3e) {
        param_1->unk_28 = (s16) func_02027478(iVar6);
    } else {
        param_1->unk_28 = 0;
    }
AFTER:
    r2 = 0;
    switch (*psVar11) {
        case 0:
            if (param_1->unk_22 >= param_1->unk_2c) {
                r2 = 1;
            }
            break;
        case 1:
            if (param_1->unk_28 >= param_1->unk_3c) {
                r2 = 1;
            }
            break;
        case 2:
            break;
    }
    bVar1                  = r2;
    param_1->unk_02 = param_1->unk_02 - 1;
    if (param_1->unk_02 > 0) {
        if (bVar1 == 0) {
            return;
        }
    }
    if (bVar1 != 0) {
        func_020e19ec();
    }
    switch (*psVar11) {
        case 0:
            func_0211f440((u8 *) param_1, psVar11[2]);
            break;
        case 1:
            func_0211f214((u8 *) param_1, psVar11[2]);
            break;
        case 2:
            func_0211f0cc((u8 *) param_1);
            break;
    }
    param_1->unk_20 = param_1->unk_20 + 1;
    if (param_1->unk_20 >= 5) {
        param_1->unk_04 = 0x806;
        param_1->unk_06 = 0;
    } else {
        param_1->unk_04 = 0x804;
        param_1->unk_06 = 0;
    }
}
