/* compiler: 1.2/base -pragma "opt_lifetimes off" */
/* func_ov003_021901d4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02138450[];

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x71];
    s16 unk_fa;
    u16 unk_fc;
    u8 unk_fe[0x366];
    s32 unk_464;
    s32 unk_468;
    u8 unk_46c[0x1c];
    s32 unk_488;
} Unk1;

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2];
    s16 unk_94;
    u16 unk_96;
} Obj;

typedef struct {
    u32 w[3];
} T12;

extern s32 func_020361ac(s32 p);
extern void func_02039128(s32 p);
extern void func_02037130(s32 p, s32 n);
extern s32 func_02036768(s32 p, s32 a, s32 *b, s32 *c, s16 *d);
extern s32 func_020aba98(s32 p);
extern s32 func_0203547c(s32 p, s32 v);
extern s32 func_02028120(s32 p);
extern void func_02081208(s32 a, s32 b, u32 c);
extern void func_02027ed0(s32 p, s32 a, s32 b);
extern void func_02027b28(s32 p, s32 a);
extern void func_0202801c(s32 p, s32 a, s32 b);
extern s32 func_02027f68(s32 p, s32 a);
extern void func_0208a2b4(s32 p, s32 a, s32 b);
extern void func_020abaa4(s32 p, s32 b);
extern s32 func_020abb3c(s32 p);
extern void func_0203e5e8(s32 p, s32 v);
extern void func_02035fd8(s32 p);
extern void func_ov003_02198408(s32 p);
extern s32 func_02114564(u32 a, s32 *b, s32 c);

extern u32 data_0215a02c;
extern u32 data_0215a04c;
extern u32 data_0214da80;
extern u32 data_0214da84;

void func_ov003_0218e274(s32 param_1, s32 param_2, s32 param_3) {
    Obj *iVar5;
    s32 uVar12;
    s32 bVar14;
    s32 bDone;
    s32 uVar11;
    s16 sVar1;
    s32 local_3c;
    s16 asStack_38[2];
    s32 aiStack_34[4];
    s32 *piVar7;
    s32 iVar6;
    s32 iVar8;
    u16 bit;

    iVar5    = (Obj *) func_020361ac(param_1);
    uVar12   = 0;
    local_3c = 0;
    if ((s32) iVar5 != 0) {
        func_02039128(param_1);
        *(T12 *) (param_1 + 0x278) = *(T12 *) ((s32) iVar5 + 0xbc);
        func_02037130(param_1, 0x200);
        local_3c = func_02036768(param_1, (s32) iVar5, (s32 *) (param_1 + 0x278), aiStack_34, asStack_38);
        if (iVar5->unk_96 <= 1) {
            uVar12 = func_020aba98((s32) iVar5);
            uVar12 = ((s32) (((s64) uVar12 * (0x1200) + 0x800) >> 12));
        }
        iVar6 = func_0203547c(param_1, *(s16 *) (param_2 + ((Unk1 *) param_1)->unk_468 * 2));
        if (iVar6 != 0) {
            uVar11                      = func_02028120(param_1);
            sVar1                       = iVar5->unk_94;
            uVar11                      = ((s32) (((s64) 0x666 * (uVar11) + 0x800) >> 12));
            ((Unk1 *) param_1)->unk_468 = ((Unk1 *) param_1)->unk_468 + 1;
            bVar14                      = 0;
            if (*(s16 *) (param_2 + ((Unk1 *) param_1)->unk_468 * 2) == -1) {
                ((Unk1 *) param_1)->unk_468 = 0;
                bVar14                      = 1;
            }
            if (((Unk1 *) param_1)->unk_fc > 0x14) {
                switch ((s32) sVar1) {
                    case 0x35:
                        piVar7 = (s32 *) data_0215a02c;
                        iVar6  = piVar7 != 0 ? *piVar7 : 0;
                        func_02081208(iVar6, 0x65, data_02138450[((Unk1 *) param_1)->unk_88]);
                        func_02027ed0(param_1, 0, 0x50);
                        func_02027ed0(param_1, 3, -0x1e);
                        func_02027ed0(param_1, 1, -0x32);
                        func_02027ed0(param_1, 2, 0x32);
                        func_02027ed0(param_1, 5, -100);
                        func_02027b28(param_1, -0x3c);
                        if (bVar14) {
                            if (param_3 != 0) {
                                func_0202801c(param_1, 1, -2);
                                func_0202801c(param_1, 2, 2);
                                func_0202801c(param_1, 4, -2);
                            } else {
                                func_0202801c(param_1, 0, -2);
                                func_0202801c(param_1, 1, 2);
                                func_0202801c(param_1, 3, 2);
                                func_0202801c(param_1, 4, 2);
                            }
                        }
                        iVar6 = func_02027f68(param_1, 3);
                        if (iVar6 <= 0) {
                            ((Unk1 *) param_1)->unk_464 = 1;
                        }
                        break;
                    case 0x36:
                        piVar7 = (s32 *) data_0215a02c;
                        iVar6  = piVar7 != 0 ? *piVar7 : 0;
                        func_02081208(iVar6, 0x68, data_02138450[((Unk1 *) param_1)->unk_88]);
                        func_02027ed0(param_1, 0, 0x5a);
                        func_02027ed0(param_1, 3, -0x1e);
                        func_02027ed0(param_1, 1, -0x32);
                        func_02027ed0(param_1, 2, 0x32);
                        func_02027ed0(param_1, 5, -0x96);
                        func_02027b28(param_1, -0x50);
                        if (bVar14) {
                            if (param_3 != 0) {
                                func_0202801c(param_1, 1, -4);
                                func_0202801c(param_1, 2, 4);
                                func_0202801c(param_1, 4, -4);
                            } else {
                                func_0202801c(param_1, 0, -4);
                                func_0202801c(param_1, 1, 4);
                                func_0202801c(param_1, 3, 4);
                                func_0202801c(param_1, 4, 4);
                            }
                        }
                        iVar6 = func_02027f68(param_1, 3);
                        if (iVar6 <= 0) {
                            ((Unk1 *) param_1)->unk_464 = 1;
                        }
                        break;
                    case 0x37:
                        piVar7 = (s32 *) data_0215a02c;
                        iVar6  = piVar7 != 0 ? *piVar7 : 0;
                        func_02081208(iVar6, 0x67, data_02138450[((Unk1 *) param_1)->unk_88]);
                        func_02027ed0(param_1, 0, 100);
                        func_02027ed0(param_1, 3, -0x1e);
                        func_02027ed0(param_1, 1, -0x32);
                        func_02027ed0(param_1, 2, 0x32);
                        func_02027ed0(param_1, 5, -200);
                        func_02027b28(param_1, -100);
                        if (bVar14) {
                            if (param_3 != 0) {
                                func_0202801c(param_1, 1, -6);
                                func_0202801c(param_1, 2, 6);
                            } else {
                                func_0202801c(param_1, 0, -6);
                                func_0202801c(param_1, 3, 6);
                                func_0202801c(param_1, 4, 6);
                            }
                        }
                        iVar6 = func_02027f68(param_1, 3);
                        if (iVar6 <= 0) {
                            ((Unk1 *) param_1)->unk_464 = 1;
                        }
                        break;
                    case 0x38:
                        piVar7 = (s32 *) data_0215a02c;
                        iVar6  = piVar7 != 0 ? *piVar7 : 0;
                        func_02081208(iVar6, 0x66, data_02138450[((Unk1 *) param_1)->unk_88]);
                        func_02027ed0(param_1, 0, 0x32);
                        func_02027ed0(param_1, 4, -0x14);
                        func_02027ed0(param_1, 1, -0x32);
                        func_02027ed0(param_1, 5, -0x32);
                        func_02027b28(param_1, -0x14);
                        if (bVar14) {
                            if (param_3 != 0) {
                                func_0202801c(param_1, 1, -1);
                                func_0202801c(param_1, 2, 1);
                                func_0202801c(param_1, 4, -1);
                            } else {
                                func_0202801c(param_1, 0, -1);
                                func_0202801c(param_1, 1, 1);
                                func_0202801c(param_1, 3, 1);
                                func_0202801c(param_1, 4, 1);
                            }
                        }
                        iVar6 = func_02027f68(param_1, 4);
                        if (iVar6 <= 0) {
                            ((Unk1 *) param_1)->unk_464 = 1;
                        }
                        break;
                    case 0x39:
                        piVar7 = (s32 *) data_0215a02c;
                        iVar6  = piVar7 != 0 ? *piVar7 : 0;
                        func_02081208(iVar6, 0x69, data_02138450[((Unk1 *) param_1)->unk_88]);
                        func_02027ed0(param_1, 0, 0x3c);
                        func_02027ed0(param_1, 4, -0x14);
                        func_02027ed0(param_1, 1, -0x32);
                        func_02027ed0(param_1, 5, -0x96);
                        func_02027b28(param_1, -0x28);
                        if (bVar14) {
                            if (param_3 != 0) {
                                func_0202801c(param_1, 1, -2);
                                func_0202801c(param_1, 2, 2);
                            } else {
                                func_0202801c(param_1, 0, -2);
                                func_0202801c(param_1, 3, 2);
                                func_0202801c(param_1, 4, 2);
                            }
                        }
                        iVar6 = func_02027f68(param_1, 4);
                        if (iVar6 <= 0) {
                            ((Unk1 *) param_1)->unk_464 = 1;
                        }
                }
                func_0208a2b4(param_1 + 0x95c, sVar1, uVar11);
                func_020abaa4((s32) iVar5, uVar11);
            }
        }
    }
    ((Unk1 *) param_1)->unk_488 = ((Unk1 *) param_1)->unk_488 + 1;
    if (*(u16 *) data_0215a04c == 0x8003) {
        bDone = 0;
        goto LAB_944;
    }
    if (((Unk1 *) param_1)->unk_fa == 0x23) {
        bDone = 0;
        goto LAB_944;
    }
    if ((s32) iVar5 != 0) {
        if (iVar5->unk_90 == 0 || iVar5->unk_90 == 2) {
            bDone = 1;
        } else if (iVar5->unk_94 == 0x35 && func_020abb3c((s32) iVar5) == 0) {
            bDone = 1;
        } else {
            bDone = 0;
        }
        if (bDone == 0) {
            goto LAB_zero;
        }
    }
    func_0203e5e8(param_1, 0x5d);
    func_02035fd8(param_1);
    bDone = 1;
    goto LAB_944;
LAB_zero:
    bDone = 0;
LAB_944:
    if (bDone != 0) {
        return;
    }
    if (((*(u16 *) 0x04000304) & 0x8000) >> 15 == 0) {
        iVar6  = func_02028120(param_1);
        iVar8  = func_02028120(param_1);
        uVar11 = ((s32) (((s64) iVar8 * (iVar6) + 0x800) >> 12));
        iVar6  = func_02114564(data_0214da80, (s32 *) (param_1 + 0x378), ((s32) (((s64) uVar11 * (0x1004) + 0x800) >> 12)));
        if (iVar6 != 0) {
            func_0203e5e8(param_1, 0x41f);
            return;
        }
    }
    if (((Unk1 *) param_1)->unk_fc > 0x12 && local_3c > ((s32) (((s64) uVar12 * (uVar12) + 0x800) >> 12))) {
        func_ov003_02198408(param_1);
        return;
    }
    if (((Unk1 *) param_1)->unk_464 != 0) {
        func_0203e5e8(param_1, 0x422);
        return;
    }
    if (func_020abb3c((s32) iVar5) != 0) {
        return;
    }
    iVar6                  = *(s32 *) data_0214da84 * 0x10dcd + 1;
    *(s32 *) data_0214da84 = iVar6;
    bit                    = (u32) (iVar6 << 16) >> 31;
    switch (bit) {
        case 0:
            func_0203e5e8(param_1, 0x426);
            break;
        case 1:
            func_0203e5e8(param_1, 0x427);
            break;
    }
}
