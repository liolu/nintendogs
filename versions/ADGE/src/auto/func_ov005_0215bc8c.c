/* compiler: 1.2/base -pragma "opt_lifetimes off" */
/* func_ov005_0215dbec from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x4];
    s16 unk_96;
} Unk5;

typedef struct {
    u8 unk_00[0x464];
    u32 unk_464;
} Unk4;

typedef struct {
    u8 unk_00[0x96];
    s16 unk_96;
} Unk3;

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
} Unk2;

typedef struct {
    u8 unk_00[0x7a];
    s16 unk_7a;
} Unk1;

typedef struct {
    u8 unk_00[0x54];
    u32 unk_54;
    u8 unk_58[0x8];
    u32 unk_60;
    u8 unk_64[0x8];
    u32 unk_6c;
} Obj;

extern u8 data_02150e58[];
extern u8 *data_0215a064;
extern u8 *data_021555f8;
extern u8 *data_0214da80;

extern s32 func_02009dec(u32 *a, s32 *b, s32 *c);
extern s32 func_02009d24(s32 *a, s32 *b, s32 *c);
extern s32 func_02028120(u8 *p);
extern s32 func_0200b890(s32 *a, s32 *b, s32 *c);
extern s32 func_ov005_02164960(s32 a, s32 *b, s32 *c);
extern void func_0203e5e8(u8 *p, s32 v);
extern s32 func_021144f0(u8 *a, s32 *b, s32 c);
extern s32 func_02114564(u8 *a, s32 *b, s32 c);

/* FX product: round((a * b) >> 12) in 64 bits, as the target's smull/adds/adc/lsr/orr chain */

/* the current object index, read at each use */

u32 func_ov005_0215bc8c(Unk4 *param_1, s32 param_2) {
    u32 loc48[3];
    s32 aiStack_3c[3];
    s32 aiStack_30[4];
    s32 iVar5;
    s32 iVar6;
    s32 iVar7;
    s32 iVar8;
    u8 bVar2;

    loc48[0] = ((Obj *) data_02150e58)->unk_54;
    loc48[1] = ((Obj *) data_02150e58)->unk_60;
    loc48[2] = ((Obj *) data_02150e58)->unk_6c;
    iVar5    = func_02009dec(loc48, (s32 *) ((u8 *) param_1 + 0x1a4), (s32 *) ((u8 *) param_1 + 0x18c));
    iVar6    = func_02009d24((s32 *) loc48, (s32 *) ((u8 *) param_1 + 0x1a4), (s32 *) ((u8 *) param_1 + 0x18c));
    {
        Unk3 *o1;
        if ((((Unk1 *) data_0215a064)->unk_7a) < 0 || ((Unk2 *) data_021555f8)->unk_20 <= (((Unk1 *) data_0215a064)->unk_7a)) {
            o1 = (Unk3 *) 0;
        } else {
            o1 = (Unk3 *) (*(s32 *) (data_021555f8 + (((Unk1 *) data_0215a064)->unk_7a) * 4 + 4));
        }
        if ((s32) o1 != 0 && o1->unk_96 == 10) {
            bVar2 = 1;
        } else {
            bVar2 = 0;
        }
    }
    if (bVar2) {
        if ((((Unk1 *) data_0215a064)->unk_7a) < 0 || ((Unk2 *) data_021555f8)->unk_20 <= (((Unk1 *) data_0215a064)->unk_7a)) {
            iVar7 = 0;
        } else {
            iVar7 = *(s32 *) (data_021555f8 + (((Unk1 *) data_0215a064)->unk_7a) * 4 + 4);
        }
        if (param_2 != 0 && iVar7 != 0 && func_ov005_02164960(iVar7, aiStack_3c, aiStack_30) != 0) {
            iVar5 = func_02028120((u8 *) param_1);
            iVar8 = func_02028120((u8 *) param_1);
            iVar7 = func_0200b890((s32 *) ((u8 *) param_1 + 0x378), aiStack_3c, aiStack_30);
            if (iVar7 <
                ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) iVar8) * (s32) iVar5 + 0x800) >> 12)))) * (s32) 0x1004 +
                         0x800) >>
                        12))) {
                param_1->unk_464 = 0;
                func_0203e5e8((u8 *) param_1, 0x447);
                return 1;
            }
            iVar5 = func_02028120((u8 *) param_1);
            iVar8 = func_02028120((u8 *) param_1);
            iVar7 = func_0200b890((s32 *) ((u8 *) param_1 + 0x384), aiStack_3c, aiStack_30);
            if (iVar7 <
                ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) iVar8) * (s32) iVar5 + 0x800) >> 12)))) * (s32) 0x14d2 +
                         0x800) >>
                        12))) {
                param_1->unk_464 = 0;
                func_0203e5e8((u8 *) param_1, 0x444);
                return 1;
            }
            iVar5 = func_02028120((u8 *) param_1);
            iVar8 = func_02028120((u8 *) param_1);
            iVar7 = func_0200b890((s32 *) ((u8 *) param_1 + 0x348), aiStack_3c, aiStack_30);
            if (iVar7 <
                ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) iVar8) * (s32) iVar5 + 0x800) >> 12)))) * (s32) 0x14d2 +
                         0x800) >>
                        12))) {
                param_1->unk_464 = 0;
                func_0203e5e8((u8 *) param_1, 0x445);
                return 1;
            }
            if (iVar6 != 0) {
                iVar5 = func_02028120((u8 *) param_1);
                iVar6 = func_02028120((u8 *) param_1);
                iVar7 = func_0200b890((s32 *) ((u8 *) param_1 + 0x354), aiStack_3c, aiStack_30);
                if (iVar7 <
                    ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) iVar6) * (s32) iVar5 + 0x800) >> 12)))) * (s32) 0x334 +
                             0x800) >>
                            12))) {
                    func_0203e5e8((u8 *) param_1, 0x446);
                    return 1;
                }
            }
        }
    } else {
        if (iVar6 != 2) {
            iVar8 = func_02028120((u8 *) param_1);
            iVar7 = func_02028120((u8 *) param_1);
            iVar8 = func_021144f0(
                data_0214da80, (s32 *) ((u8 *) param_1 + 0x2f4),
                ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) iVar7) * (s32) iVar8 + 0x800) >> 12)))) * (s32) 0x334 +
                         0x800) >>
                        12)));
            if (iVar8 != 0) {
                func_0203e5e8((u8 *) param_1, 0x44e);
                return 1;
            }
        }
        if (iVar6 != 1) {
            iVar8 = func_02028120((u8 *) param_1);
            iVar7 = func_02028120((u8 *) param_1);
            iVar8 = func_021144f0(
                data_0214da80, (s32 *) ((u8 *) param_1 + 0x300),
                ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) iVar7) * (s32) iVar8 + 0x800) >> 12)))) * (s32) 0x334 +
                         0x800) >>
                        12)));
            if (iVar8 != 0) {
                func_0203e5e8((u8 *) param_1, 0x44f);
                return 1;
            }
        }
        if (iVar5 != 2 && iVar5 != 3) {
            iVar8 = func_02028120((u8 *) param_1);
            iVar7 = func_02028120((u8 *) param_1);
            iVar8 = func_021144f0(
                data_0214da80, (s32 *) ((u8 *) param_1 + 0x30c),
                ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) iVar7) * (s32) iVar8 + 0x800) >> 12)))) * (s32) 0x334 +
                         0x800) >>
                        12)));
            if (iVar8 != 0) {
                func_0203e5e8((u8 *) param_1, 0x449);
                return 1;
            }
        }
        if (iVar5 != 1 && iVar5 != 3) {
            iVar5 = func_02028120((u8 *) param_1);
            iVar8 = func_02028120((u8 *) param_1);
            iVar5 = func_021144f0(
                data_0214da80, (s32 *) ((u8 *) param_1 + 0x318),
                ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) iVar8) * (s32) iVar5 + 0x800) >> 12)))) * (s32) 0x334 +
                         0x800) >>
                        12)));
            if (iVar5 != 0) {
                func_0203e5e8((u8 *) param_1, 0x44a);
                return 1;
            }
        }
        if (iVar6 != 2 && iVar6 != 0) {
            iVar5 = func_02028120((u8 *) param_1);
            iVar8 = func_02028120((u8 *) param_1);
            iVar5 = func_021144f0(
                data_0214da80, (s32 *) ((u8 *) param_1 + 0x324),
                ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) iVar8) * (s32) iVar5 + 0x800) >> 12)))) * (s32) 0x19a +
                         0x800) >>
                        12)));
            if (iVar5 != 0) {
                func_0203e5e8((u8 *) param_1, 0x44b);
                return 1;
            }
        }
        if (iVar6 != 1 && iVar6 != 0) {
            iVar5 = func_02028120((u8 *) param_1);
            iVar8 = func_02028120((u8 *) param_1);
            iVar5 = func_021144f0(
                data_0214da80, (s32 *) ((u8 *) param_1 + 0x330),
                ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) iVar8) * (s32) iVar5 + 0x800) >> 12)))) * (s32) 0x19a +
                         0x800) >>
                        12)));
            if (iVar5 != 0) {
                func_0203e5e8((u8 *) param_1, 0x44c);
                return 1;
            }
        }
        if (param_2 != 0) {
            iVar5 = func_02028120((u8 *) param_1);
            iVar8 = func_02028120((u8 *) param_1);
            if (func_02114564(
                    data_0214da80, (s32 *) ((u8 *) param_1 + 0x378),
                    ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) iVar8) * (s32) iVar5 + 0x800) >> 12)))) * (s32) 0x1004 +
                             0x800) >>
                            12))) != 0) {
                param_1->unk_464 = 0;
                iVar8                      = ((Unk1 *) data_0215a064)->unk_7a;
                {
                    Unk5 *iVar9;
                    if (iVar8 < 0 || ((Unk2 *) data_021555f8)->unk_20 <= iVar8) {
                        iVar9 = (Unk5 *) 0;
                    } else {
                        iVar9 = (Unk5 *) (*(s32 *) (data_021555f8 + iVar8 * 4 + 4));
                    }
                    if ((s32) iVar9 != 0 && iVar9->unk_96 == 9 && iVar9->unk_90 == 3) {
                        bVar2 = 1;
                    } else {
                        bVar2 = 0;
                    }
                }
                if (bVar2) {
                    func_0203e5e8((u8 *) param_1, 0x447);
                } else {
                    func_0203e5e8((u8 *) param_1, 0x441);
                }
                return 1;
            }
            iVar5 = func_02028120((u8 *) param_1);
            iVar8 = func_02028120((u8 *) param_1);
            if (func_02114564(
                    data_0214da80, (s32 *) ((u8 *) param_1 + 0x384),
                    ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) iVar8) * (s32) iVar5 + 0x800) >> 12)))) * (s32) 0x14d2 +
                             0x800) >>
                            12))) != 0) {
                param_1->unk_464 = 0;
                func_0203e5e8((u8 *) param_1, 0x442);
                return 1;
            }
            iVar5 = func_02028120((u8 *) param_1);
            iVar8 = func_02028120((u8 *) param_1);
            if (func_02114564(
                    data_0214da80, (s32 *) ((u8 *) param_1 + 0x348),
                    ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) iVar8) * (s32) iVar5 + 0x800) >> 12)))) * (s32) 0x14d2 +
                             0x800) >>
                            12))) != 0) {
                param_1->unk_464 = 0;
                func_0203e5e8((u8 *) param_1, 0x443);
                return 1;
            }
            if (iVar6 != 0) {
                iVar6 = func_02028120((u8 *) param_1);
                iVar8 = func_02028120((u8 *) param_1);
                if (func_02114564(data_0214da80, (s32 *) ((u8 *) param_1 + 0x360),
                                  ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) iVar8) * (s32) iVar6 + 0x800) >> 12)))) *
                                               (s32) 0x334 +
                                           0x800) >>
                                          12))) != 0) {
                    func_0203e5e8((u8 *) param_1, 0x450);
                    return 1;
                }
            }
        }
    }
    return 0;
}
