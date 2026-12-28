/* compiler: 1.2/base -pragma "opt_lifetimes off" */
/* func_ov003_02195038 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0213c0c8[];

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

extern s32 func_0203159c(s32 p);
extern void func_02034518(s32 p);
extern void func_02032520(s32 p, s32 n);
extern s32 func_02031b58(s32 p, s32 a, s32 *b, s32 *c, s16 *d);
extern s32 func_020c2f58(s32 p);
extern s32 func_0203086c(s32 p, s32 v);
extern s32 func_02023200(s32 p);
extern void func_0207c9f4(s32 a, s32 b, u32 c);
extern void func_02022fb0(s32 p, s32 a, s32 b);
extern void func_02022c08(s32 p, s32 a);
extern void func_020230fc(s32 p, s32 a, s32 b);
extern s32 func_02023048(s32 p, s32 a);
extern void func_0209cf70(s32 p, s32 a, s32 b);
extern void func_020c2f64(s32 p, s32 b);
extern s32 func_020c2ffc(s32 p);
extern void func_020399d8(s32 p, s32 v);
extern void func_020313c8(s32 p);
extern void func_ov003_0219d26c(s32 p);
extern s32 func_020ac0fc(u32 a, s32 *b, s32 c);

extern u32 data_0215ec84;
extern u32 data_0215ca3c;
extern u32 data_02151e80;
extern u32 data_02151e84;

void func_ov003_021930d8(s32 param_1, s32 param_2, s32 param_3) {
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

    iVar5    = (Obj *) func_0203159c(param_1);
    uVar12   = 0;
    local_3c = 0;
    if ((s32) iVar5 != 0) {
        func_02034518(param_1);
        *(T12 *) (param_1 + 0x278) = *(T12 *) ((s32) iVar5 + 0xbc);
        func_02032520(param_1, 0x200);
        local_3c = func_02031b58(param_1, (s32) iVar5, (s32 *) (param_1 + 0x278), aiStack_34, asStack_38);
        if (iVar5->unk_96 <= 1) {
            uVar12 = func_020c2f58((s32) iVar5);
            uVar12 = ((s32) (((s64) uVar12 * (0x1200) + 0x800) >> 12));
        }
        iVar6 = func_0203086c(param_1, *(s16 *) (param_2 + ((Unk1 *) param_1)->unk_468 * 2));
        if (iVar6 != 0) {
            uVar11                      = func_02023200(param_1);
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
                        piVar7 = (s32 *) data_0215ec84;
                        iVar6  = piVar7 != 0 ? *piVar7 : 0;
                        func_0207c9f4(iVar6, 0x65, data_0213c0c8[((Unk1 *) param_1)->unk_88]);
                        func_02022fb0(param_1, 0, 0x50);
                        func_02022fb0(param_1, 3, -0x1e);
                        func_02022fb0(param_1, 1, -0x32);
                        func_02022fb0(param_1, 2, 0x32);
                        func_02022fb0(param_1, 5, -100);
                        func_02022c08(param_1, -0x3c);
                        if (bVar14) {
                            if (param_3 != 0) {
                                func_020230fc(param_1, 1, -2);
                                func_020230fc(param_1, 2, 2);
                                func_020230fc(param_1, 4, -2);
                            } else {
                                func_020230fc(param_1, 0, -2);
                                func_020230fc(param_1, 1, 2);
                                func_020230fc(param_1, 3, 2);
                                func_020230fc(param_1, 4, 2);
                            }
                        }
                        iVar6 = func_02023048(param_1, 3);
                        if (iVar6 <= 0) {
                            ((Unk1 *) param_1)->unk_464 = 1;
                        }
                        break;
                    case 0x36:
                        piVar7 = (s32 *) data_0215ec84;
                        iVar6  = piVar7 != 0 ? *piVar7 : 0;
                        func_0207c9f4(iVar6, 0x68, data_0213c0c8[((Unk1 *) param_1)->unk_88]);
                        func_02022fb0(param_1, 0, 0x5a);
                        func_02022fb0(param_1, 3, -0x1e);
                        func_02022fb0(param_1, 1, -0x32);
                        func_02022fb0(param_1, 2, 0x32);
                        func_02022fb0(param_1, 5, -0x96);
                        func_02022c08(param_1, -0x50);
                        if (bVar14) {
                            if (param_3 != 0) {
                                func_020230fc(param_1, 1, -4);
                                func_020230fc(param_1, 2, 4);
                                func_020230fc(param_1, 4, -4);
                            } else {
                                func_020230fc(param_1, 0, -4);
                                func_020230fc(param_1, 1, 4);
                                func_020230fc(param_1, 3, 4);
                                func_020230fc(param_1, 4, 4);
                            }
                        }
                        iVar6 = func_02023048(param_1, 3);
                        if (iVar6 <= 0) {
                            ((Unk1 *) param_1)->unk_464 = 1;
                        }
                        break;
                    case 0x37:
                        piVar7 = (s32 *) data_0215ec84;
                        iVar6  = piVar7 != 0 ? *piVar7 : 0;
                        func_0207c9f4(iVar6, 0x67, data_0213c0c8[((Unk1 *) param_1)->unk_88]);
                        func_02022fb0(param_1, 0, 100);
                        func_02022fb0(param_1, 3, -0x1e);
                        func_02022fb0(param_1, 1, -0x32);
                        func_02022fb0(param_1, 2, 0x32);
                        func_02022fb0(param_1, 5, -200);
                        func_02022c08(param_1, -100);
                        if (bVar14) {
                            if (param_3 != 0) {
                                func_020230fc(param_1, 1, -6);
                                func_020230fc(param_1, 2, 6);
                            } else {
                                func_020230fc(param_1, 0, -6);
                                func_020230fc(param_1, 3, 6);
                                func_020230fc(param_1, 4, 6);
                            }
                        }
                        iVar6 = func_02023048(param_1, 3);
                        if (iVar6 <= 0) {
                            ((Unk1 *) param_1)->unk_464 = 1;
                        }
                        break;
                    case 0x38:
                        piVar7 = (s32 *) data_0215ec84;
                        iVar6  = piVar7 != 0 ? *piVar7 : 0;
                        func_0207c9f4(iVar6, 0x66, data_0213c0c8[((Unk1 *) param_1)->unk_88]);
                        func_02022fb0(param_1, 0, 0x32);
                        func_02022fb0(param_1, 4, -0x14);
                        func_02022fb0(param_1, 1, -0x32);
                        func_02022fb0(param_1, 5, -0x32);
                        func_02022c08(param_1, -0x14);
                        if (bVar14) {
                            if (param_3 != 0) {
                                func_020230fc(param_1, 1, -1);
                                func_020230fc(param_1, 2, 1);
                                func_020230fc(param_1, 4, -1);
                            } else {
                                func_020230fc(param_1, 0, -1);
                                func_020230fc(param_1, 1, 1);
                                func_020230fc(param_1, 3, 1);
                                func_020230fc(param_1, 4, 1);
                            }
                        }
                        iVar6 = func_02023048(param_1, 4);
                        if (iVar6 <= 0) {
                            ((Unk1 *) param_1)->unk_464 = 1;
                        }
                        break;
                    case 0x39:
                        piVar7 = (s32 *) data_0215ec84;
                        iVar6  = piVar7 != 0 ? *piVar7 : 0;
                        func_0207c9f4(iVar6, 0x69, data_0213c0c8[((Unk1 *) param_1)->unk_88]);
                        func_02022fb0(param_1, 0, 0x3c);
                        func_02022fb0(param_1, 4, -0x14);
                        func_02022fb0(param_1, 1, -0x32);
                        func_02022fb0(param_1, 5, -0x96);
                        func_02022c08(param_1, -0x28);
                        if (bVar14) {
                            if (param_3 != 0) {
                                func_020230fc(param_1, 1, -2);
                                func_020230fc(param_1, 2, 2);
                            } else {
                                func_020230fc(param_1, 0, -2);
                                func_020230fc(param_1, 3, 2);
                                func_020230fc(param_1, 4, 2);
                            }
                        }
                        iVar6 = func_02023048(param_1, 4);
                        if (iVar6 <= 0) {
                            ((Unk1 *) param_1)->unk_464 = 1;
                        }
                }
                func_0209cf70(param_1 + 0x95c, sVar1, uVar11);
                func_020c2f64((s32) iVar5, uVar11);
            }
        }
    }
    ((Unk1 *) param_1)->unk_488 = ((Unk1 *) param_1)->unk_488 + 1;
    if (*(u16 *) data_0215ca3c == 0x8003) {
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
        } else if (iVar5->unk_94 == 0x35 && func_020c2ffc((s32) iVar5) == 0) {
            bDone = 1;
        } else {
            bDone = 0;
        }
        if (bDone == 0) {
            goto LAB_zero;
        }
    }
    func_020399d8(param_1, 0x5d);
    func_020313c8(param_1);
    bDone = 1;
    goto LAB_944;
LAB_zero:
    bDone = 0;
LAB_944:
    if (bDone != 0) {
        return;
    }
    if (((*(u16 *) 0x04000304) & 0x8000) >> 15 == 0) {
        iVar6  = func_02023200(param_1);
        iVar8  = func_02023200(param_1);
        uVar11 = ((s32) (((s64) iVar8 * (iVar6) + 0x800) >> 12));
        iVar6  = func_020ac0fc(data_02151e80, (s32 *) (param_1 + 0x378), ((s32) (((s64) uVar11 * (0x1004) + 0x800) >> 12)));
        if (iVar6 != 0) {
            func_020399d8(param_1, 0x41f);
            return;
        }
    }
    if (((Unk1 *) param_1)->unk_fc > 0x12 && local_3c > ((s32) (((s64) uVar12 * (uVar12) + 0x800) >> 12))) {
        func_ov003_0219d26c(param_1);
        return;
    }
    if (((Unk1 *) param_1)->unk_464 != 0) {
        func_020399d8(param_1, 0x422);
        return;
    }
    if (func_020c2ffc((s32) iVar5) != 0) {
        return;
    }
    iVar6                  = *(s32 *) data_02151e84 * 0x10dcd + 1;
    *(s32 *) data_02151e84 = iVar6;
    bit                    = (u32) (iVar6 << 16) >> 31;
    switch (bit) {
        case 0:
            func_020399d8(param_1, 0x426);
            break;
        case 1:
            func_020399d8(param_1, 0x427);
            break;
    }
}
