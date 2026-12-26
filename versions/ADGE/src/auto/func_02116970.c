/* compiler: 1.2/base */
/* func_020ad34c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
} Unk2;

typedef struct {
    u8 unk_00[0x8bc];
    s32 unk_8bc;
} Unk1;

typedef struct {
    u8 unk_00[0x34];
    s32 unk_34;
    u16 unk_38;
    u16 unk_3a;
    u8 unk_3c[0x8];
    u16 unk_44;
    s16 unk_46;
    u32 unk_48;
    u32 unk_4c;
} Obj;

extern u8 data_02159e70[];
extern u8 data_0214d750[];
extern u8 data_02158ac4[];
extern void func_02117b90(void);

u32 func_020a5d54(void);
s32 func_01ffdb08(u32 a);
s32 func_0202816c(s32 a);
s32 func_020cfcd4(s32 a, u32 *b, s32 *c);
void func_02028174(s32 a);
s64 func_020219c8(s32 a);
void func_020d2c64(u32 a, u32 b, u32 c, u32 d, u32 e);

void func_02116970(Obj *param_1) {
    s32 iVar4;
    s32 iVar5;
    u32 uVar3;
    s64 lVar7;
    u8 *base;
    Unk2 *p4;

    param_1->unk_38 = 0;
    param_1->unk_3a = 0;
    if (param_1->unk_46 > 0) {
        param_1->unk_46 = param_1->unk_46 - 1;
        if (param_1->unk_46 <= 0) {
            param_1->unk_44 = 0;
        }
    }
    base = *(u8 **) data_02159e70;
    if (base == 0) {
        goto LAB_indirect;
    }
    base += 0x4000;
    if (((Unk1 *) base)->unk_8bc != 3) {
        goto LAB_indirect;
    }
    uVar3 = func_020a5d54();
    if ((s32) uVar3 < 0) {
        goto LAB_check;
    }
    iVar4 = func_01ffdb08(uVar3);
    iVar5 = func_0202816c(iVar4);
    iVar5 = func_020cfcd4(iVar5, (u32 *) (*(u8 **) data_0214d750 + 0x1c), (s32 *) (*(u8 **) data_0214d750 + 0x2c));
    func_02028174(iVar4);
    if (iVar5 != -1) {
        goto SW;
    }
    lVar7 = func_020219c8(iVar4);
    if ((s32) lVar7 == 0) {
        goto LAB_check;
    }
    param_1->unk_34 = -4;
    param_1->unk_38 = param_1->unk_38 | (1 << uVar3);
    goto LAB_check;
SW:
    if (iVar5 == 0) {
        goto C0;
    }
    if (iVar5 != 1) {
        goto LAB_check;
    }
    goto C1;
C0:
    if ((((s32) * (vu16 *) 0x04000304 & 0x8000) >> 15) != 1) {
        goto C0b;
    }
    func_020d2c64(2, 0xc1c, 0, (u32) func_02117b90, 0);
    goto LAB_check;
C0b:
    func_020d2c64(2, 0xc1c, 0, (u32) func_02117b90, 1);
    goto LAB_check;
C1:
    if ((((s32) * (vu16 *) 0x04000304 & 0x8000) >> 15) != 1) {
        goto C1b;
    }
    func_020d2c64(2, 0xc1c, 1, (u32) func_02117b90, 0);
    goto LAB_check;
C1b:
    func_020d2c64(2, 0xc1c, 1, (u32) func_02117b90, 1);
    goto LAB_check;
LAB_indirect:
    iVar4 = ((s32(*)(u8 *))(param_1->unk_4c))((u8 *) param_1);
    if (iVar4 == 0) {
        goto LAB_check;
    }
    iVar4 = -1;
    p4    = (Unk2 *) (*(u8 **) data_02158ac4);
    iVar5 = ((u8 *) p4 != 0) ? *(s32 *) (u8 *) p4 : iVar4;
    if (iVar5 == iVar4) {
        goto IM1;
    }
    iVar4                     = ((u8 *) p4 != 0) ? *(s32 *) (u8 *) p4 : iVar4;
    param_1->unk_34 = iVar4;
    if (*(s16 *) (*(u8 **) data_02158ac4 + 8) >= 0) {
        param_1->unk_38 = param_1->unk_38 | (1 << *(s16 *) (*(u8 **) data_02158ac4 + 8));
    }
    goto LAB_check;
IM1:
    if (p4->unk_10 == 0) {
        goto LAB_check;
    }
    param_1->unk_34 = -5;
    param_1->unk_38 = 0xffff;
    param_1->unk_3a = 1;
    param_1->unk_44 = param_1->unk_38;
    param_1->unk_46 = 0x3c;
LAB_check:
    if (param_1->unk_34 != -1) {
        return;
    }
    iVar4 = ((s32(*)(u8 *))(param_1->unk_48))((u8 *) param_1);
    if (iVar4 < 0) {
        return;
    }
    param_1->unk_34 = -2;
    param_1->unk_38 = 0xffff;
    if (param_1->unk_44 != 0) {
        param_1->unk_3a = 1;
    } else {
        param_1->unk_3a = (u16) iVar4;
    }
    param_1->unk_44 = param_1->unk_38;
    param_1->unk_46 = 0x3c;
}
