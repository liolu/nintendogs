/* compiler: 1.2/base -pragma "opt_lifetimes off" */
/* func_ov005_0215dbec from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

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

u32 func_ov005_0215bc8c(u8 *param_1, s32 param_2) {
    u32 loc48[3];
    s32 aiStack_3c[3];
    s32 aiStack_30[4];
    s32 iVar5;
    s32 iVar6;
    s32 iVar7;
    s32 iVar8;
    u8 bVar2;

    loc48[0] = *(u32 *) (data_02150e58 + 0x54);
    loc48[1] = *(u32 *) (data_02150e58 + 0x60);
    loc48[2] = *(u32 *) (data_02150e58 + 0x6c);
    iVar5    = func_02009dec(loc48, (s32 *) (param_1 + 0x1a4), (s32 *) (param_1 + 0x18c));
    iVar6    = func_02009d24((s32 *) loc48, (s32 *) (param_1 + 0x1a4), (s32 *) (param_1 + 0x18c));
    {
        s32 o1;
        if ((*(s16 *) (data_0215a064 + 0x7a)) < 0 || *(s16 *) (data_021555f8 + 0x20) <= (*(s16 *) (data_0215a064 + 0x7a))) {
            o1 = 0;
        } else {
            o1 = *(s32 *) (data_021555f8 + (*(s16 *) (data_0215a064 + 0x7a)) * 4 + 4);
        }
        if (o1 != 0 && *(s16 *) (o1 + 0x96) == 10) {
            bVar2 = 1;
        } else {
            bVar2 = 0;
        }
    }
    if (bVar2) {
        if ((*(s16 *) (data_0215a064 + 0x7a)) < 0 || *(s16 *) (data_021555f8 + 0x20) <= (*(s16 *) (data_0215a064 + 0x7a))) {
            iVar7 = 0;
        } else {
            iVar7 = *(s32 *) (data_021555f8 + (*(s16 *) (data_0215a064 + 0x7a)) * 4 + 4);
        }
        if (param_2 != 0 && iVar7 != 0 && func_ov005_02164960(iVar7, aiStack_3c, aiStack_30) != 0) {
            iVar5 = func_02028120(param_1);
            iVar8 = func_02028120(param_1);
            iVar7 = func_0200b890((s32 *) (param_1 + 0x378), aiStack_3c, aiStack_30);
            if (iVar7 <
                ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) (iVar8)) * (s32) (iVar5) + 0x800) >> 12)))) * (s32) (0x1004) +
                         0x800) >>
                        12))) {
                *(u32 *) (param_1 + 0x464) = 0;
                func_0203e5e8(param_1, 0x447);
                return 1;
            }
            iVar5 = func_02028120(param_1);
            iVar8 = func_02028120(param_1);
            iVar7 = func_0200b890((s32 *) (param_1 + 0x384), aiStack_3c, aiStack_30);
            if (iVar7 <
                ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) (iVar8)) * (s32) (iVar5) + 0x800) >> 12)))) * (s32) (0x14d2) +
                         0x800) >>
                        12))) {
                *(u32 *) (param_1 + 0x464) = 0;
                func_0203e5e8(param_1, 0x444);
                return 1;
            }
            iVar5 = func_02028120(param_1);
            iVar8 = func_02028120(param_1);
            iVar7 = func_0200b890((s32 *) (param_1 + 0x348), aiStack_3c, aiStack_30);
            if (iVar7 <
                ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) (iVar8)) * (s32) (iVar5) + 0x800) >> 12)))) * (s32) (0x14d2) +
                         0x800) >>
                        12))) {
                *(u32 *) (param_1 + 0x464) = 0;
                func_0203e5e8(param_1, 0x445);
                return 1;
            }
            if (iVar6 != 0) {
                iVar5 = func_02028120(param_1);
                iVar6 = func_02028120(param_1);
                iVar7 = func_0200b890((s32 *) (param_1 + 0x354), aiStack_3c, aiStack_30);
                if (iVar7 <
                    ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) (iVar6)) * (s32) (iVar5) + 0x800) >> 12)))) * (s32) (0x334) +
                             0x800) >>
                            12))) {
                    func_0203e5e8(param_1, 0x446);
                    return 1;
                }
            }
        }
    } else {
        if (iVar6 != 2) {
            iVar8 = func_02028120(param_1);
            iVar7 = func_02028120(param_1);
            iVar8 = func_021144f0(
                data_0214da80, (s32 *) (param_1 + 0x2f4),
                ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) (iVar7)) * (s32) (iVar8) + 0x800) >> 12)))) * (s32) (0x334) +
                         0x800) >>
                        12)));
            if (iVar8 != 0) {
                func_0203e5e8(param_1, 0x44e);
                return 1;
            }
        }
        if (iVar6 != 1) {
            iVar8 = func_02028120(param_1);
            iVar7 = func_02028120(param_1);
            iVar8 = func_021144f0(
                data_0214da80, (s32 *) (param_1 + 0x300),
                ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) (iVar7)) * (s32) (iVar8) + 0x800) >> 12)))) * (s32) (0x334) +
                         0x800) >>
                        12)));
            if (iVar8 != 0) {
                func_0203e5e8(param_1, 0x44f);
                return 1;
            }
        }
        if (iVar5 != 2 && iVar5 != 3) {
            iVar8 = func_02028120(param_1);
            iVar7 = func_02028120(param_1);
            iVar8 = func_021144f0(
                data_0214da80, (s32 *) (param_1 + 0x30c),
                ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) (iVar7)) * (s32) (iVar8) + 0x800) >> 12)))) * (s32) (0x334) +
                         0x800) >>
                        12)));
            if (iVar8 != 0) {
                func_0203e5e8(param_1, 0x449);
                return 1;
            }
        }
        if (iVar5 != 1 && iVar5 != 3) {
            iVar5 = func_02028120(param_1);
            iVar8 = func_02028120(param_1);
            iVar5 = func_021144f0(
                data_0214da80, (s32 *) (param_1 + 0x318),
                ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) (iVar8)) * (s32) (iVar5) + 0x800) >> 12)))) * (s32) (0x334) +
                         0x800) >>
                        12)));
            if (iVar5 != 0) {
                func_0203e5e8(param_1, 0x44a);
                return 1;
            }
        }
        if (iVar6 != 2 && iVar6 != 0) {
            iVar5 = func_02028120(param_1);
            iVar8 = func_02028120(param_1);
            iVar5 = func_021144f0(
                data_0214da80, (s32 *) (param_1 + 0x324),
                ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) (iVar8)) * (s32) (iVar5) + 0x800) >> 12)))) * (s32) (0x19a) +
                         0x800) >>
                        12)));
            if (iVar5 != 0) {
                func_0203e5e8(param_1, 0x44b);
                return 1;
            }
        }
        if (iVar6 != 1 && iVar6 != 0) {
            iVar5 = func_02028120(param_1);
            iVar8 = func_02028120(param_1);
            iVar5 = func_021144f0(
                data_0214da80, (s32 *) (param_1 + 0x330),
                ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) (iVar8)) * (s32) (iVar5) + 0x800) >> 12)))) * (s32) (0x19a) +
                         0x800) >>
                        12)));
            if (iVar5 != 0) {
                func_0203e5e8(param_1, 0x44c);
                return 1;
            }
        }
        if (param_2 != 0) {
            iVar5 = func_02028120(param_1);
            iVar8 = func_02028120(param_1);
            if (func_02114564(
                    data_0214da80, (s32 *) (param_1 + 0x378),
                    ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) (iVar8)) * (s32) (iVar5) + 0x800) >> 12)))) * (s32) (0x1004) +
                             0x800) >>
                            12))) != 0) {
                *(u32 *) (param_1 + 0x464) = 0;
                iVar8                      = *(s16 *) (data_0215a064 + 0x7a);
                {
                    s32 iVar9;
                    if (iVar8 < 0 || *(s16 *) (data_021555f8 + 0x20) <= iVar8) {
                        iVar9 = 0;
                    } else {
                        iVar9 = *(s32 *) (data_021555f8 + iVar8 * 4 + 4);
                    }
                    if (iVar9 != 0 && *(s16 *) (iVar9 + 0x96) == 9 && *(s16 *) (iVar9 + 0x90) == 3) {
                        bVar2 = 1;
                    } else {
                        bVar2 = 0;
                    }
                }
                if (bVar2) {
                    func_0203e5e8(param_1, 0x447);
                } else {
                    func_0203e5e8(param_1, 0x441);
                }
                return 1;
            }
            iVar5 = func_02028120(param_1);
            iVar8 = func_02028120(param_1);
            if (func_02114564(
                    data_0214da80, (s32 *) (param_1 + 0x384),
                    ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) (iVar8)) * (s32) (iVar5) + 0x800) >> 12)))) * (s32) (0x14d2) +
                             0x800) >>
                            12))) != 0) {
                *(u32 *) (param_1 + 0x464) = 0;
                func_0203e5e8(param_1, 0x442);
                return 1;
            }
            iVar5 = func_02028120(param_1);
            iVar8 = func_02028120(param_1);
            if (func_02114564(
                    data_0214da80, (s32 *) (param_1 + 0x348),
                    ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) (iVar8)) * (s32) (iVar5) + 0x800) >> 12)))) * (s32) (0x14d2) +
                             0x800) >>
                            12))) != 0) {
                *(u32 *) (param_1 + 0x464) = 0;
                func_0203e5e8(param_1, 0x443);
                return 1;
            }
            if (iVar6 != 0) {
                iVar6 = func_02028120(param_1);
                iVar8 = func_02028120(param_1);
                if (func_02114564(data_0214da80, (s32 *) (param_1 + 0x360),
                                  ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) (iVar8)) * (s32) (iVar6) + 0x800) >> 12)))) *
                                               (s32) (0x334) +
                                           0x800) >>
                                          12))) != 0) {
                    func_0203e5e8(param_1, 0x450);
                    return 1;
                }
            }
        }
    }
    return 0;
}
