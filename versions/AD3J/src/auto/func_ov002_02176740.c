/* compiler: 1.2/base */
/* func_ov003_0217bc54 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 data_021554ac[];
extern s32 data_0214a674[];
extern s32 func_0204dfa8(void);
extern s32 func_01ffda04(s32 a);
extern void func_02030fa8(s32 a, s32 *b);
extern void func_02030f94(s32 a, s32 *b);
extern s32 func_0201349c(s32 *a, s32 *b);
extern void func_02042870(u8 *p);
extern void func_02030fd0(s32 a, s32 *b);
extern void func_02042854(u8 *p);
extern void func_02040934(u8 *p, s32 a);
extern s32 func_02032064(u8 *p, s32 a, s32 b);
extern s32 func_02030730(u8 *p);
extern s32 func_0203067c(u8 *p);
extern s32 func_02041a0c(u8 *p);
extern u32 func_02047c30(u8 *p, s32 a);
extern s32 func_02032b7c(u8 *p);
extern s32 func_0202c748(u8 *p, s32 a);
extern s32 func_0206b878(void);
extern s32 func_02041954(u8 *p);
extern s32 func_0203eb18(u8 *p);

static inline s32 mulr(s32 k, s32 x) {
    s64 v = (s64) k * (s64) x + 0x800;
    return (s32) (u32) (v >> 12);
}

typedef struct {
    s32 a[3];
    s32 b[2];
    s32 c;
    s32 d;
} Frm;
typedef struct {
    u32 w[3];
} T3;

u32 func_ov002_02176740(u8 *param_1, s32 param_2) {
    Frm F;
    s32 iVar6;
    s32 iVar5;
    u32 uVar7;
    u32 uVar8;
    u32 uVar9;
    s32 bVar3;
    u32 bVar4;
    s32 t470;
    s32 tv;

    iVar5 = func_0204dfa8();
    iVar5 = func_01ffda04(iVar5);
    if (iVar5 == 0) {
        goto after;
    }
    if (param_2 == 0) {
        goto setup;
    }
    if (param_2 != 1) {
        goto after;
    }
    goto p1;
setup:
    func_02030fa8(iVar5, F.a);
    func_02030f94(iVar5, (s32 *) (param_1 + 0x3d8));
    iVar6 = func_0201349c(F.a, (s32 *) (param_1 + 0x2a0));
    uVar8 = *(u32 *) (*data_021554ac + 0xc);
    uVar7 = (u32) mulr((s32) uVar8, (s32) uVar8);
    if (*(s32 *) (param_1 + 0x488) == 0) {
        goto flag0;
    }
    func_02042870(param_1);
    func_02030f94(iVar5, (s32 *) (param_1 + 0x278));
    func_02040934(param_1, 0x300);
    if (iVar6 < mulr(0x5c4, (s32) uVar7)) {
        *(s32 *) (param_1 + 0x488) = 0;
    }
    goto after;
flag0:
    func_02030fd0(iVar5, F.b);
    *(s32 *) (param_1 + 0x26c) = mulr(F.b[0], mulr(0x99c, (s32) uVar8));
    *(s32 *) (param_1 + 0x270) = 0;
    *(s32 *) (param_1 + 0x274) = mulr(F.c, mulr(0x99c, (s32) uVar8));
    func_02042854(param_1);
    func_02040934(param_1, 0x392);
    if (iVar6 > mulr(0x7d9, (s32) uVar7)) {
        *(s32 *) (param_1 + 0x488) = 1;
    }
    goto after;
p1:
    func_02042870(param_1);
    func_02030f94(iVar5, (s32 *) (param_1 + 0x278));
    *(T3 *) (param_1 + 0x3d8) = *(T3 *) (param_1 + 0x278);
    func_02040934(param_1, 0x300);
after:
    *(s32 *) (param_1 + 0x4ac) = *(s32 *) (param_1 + 0x4ac) + 1;
    uVar9                      = func_02032064(param_1, 0, 1);
    if (uVar9 != 0) {
        return uVar9;
    }
    bVar3 = func_02030730(param_1);
    if (bVar3 != 0 || func_0203067c(param_1) != 0) {
        iVar5 = func_02041a0c(param_1);
        switch (iVar5) {
            case 0:
                func_02047c30(param_1, 0x30f);
                break;
            case 1:
                func_02047c30(param_1, 0x311);
                break;
            case 2:
                func_02047c30(param_1, 0x312);
                break;
            case 3:
                func_02047c30(param_1, 0x313);
                break;
        }
        if (*(s16 *) (param_1 + 0xf0) == 1) {
            return (u32) func_02032b7c(param_1);
        }
        tv = func_0202c748(param_1, 1);
        if (tv == 0) {
            return (u32) tv;
        }
        return (u32) func_02032b7c(param_1);
    }
    iVar5 = func_0206b878();
    uVar7 = 0;
    if (iVar5 == -1) {
        uVar7 = (u32) func_02041954(param_1);
        switch (uVar7) {
            case 0:
                return (u32) func_02047c30(param_1, 0x30a);
            case 1:
                return (u32) func_02047c30(param_1, 0x30c);
            case 2:
                return (u32) func_02047c30(param_1, 0x30d);
            case 3:
                return (u32) func_02047c30(param_1, 0x30e);
        }
    } else {
        t470 = *(s32 *) (param_1 + 0x494);
        if (t470 != 0) {
            return (u32) t470;
        }
        uVar8                   = *(u32 *) *data_0214a674 * 0x10dcd + 1;
        *(u32 *) *data_0214a674 = uVar8;
        if ((u16) (((u32) (u16) uVar8 * 40u) >> 16) != 0) {
            return 0x10dcd;
        }
        iVar5                   = *(s32 *) *data_0214a674 * 0x10dcd + 1;
        uVar7                   = (u16) (((u32) iVar5 << 16) >> 30);
        *(s32 *) *data_0214a674 = iVar5;
        switch (uVar7) {
            case 0:
                return (u32) func_02047c30(param_1, 0x35b);
            case 1:
                return (u32) func_02047c30(param_1, 0x35c);
            case 2:
                return (u32) func_02047c30(param_1, 0x35d);
            default:
                return (u32) func_02047c30(param_1, 0x35a);
        }
    }
    return uVar7;
}
