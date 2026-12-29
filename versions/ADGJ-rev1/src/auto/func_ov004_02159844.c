/* compiler: 1.2/base -pragma "opt_lifetimes off" */
/* compiler: 1.2/base -pragma "opt_lifetimes off" */
/* func_ov005_0215dbec from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02150330[];
extern u8 *data_02153720;
extern u8 *data_02156080;
extern u8 *data_0214b480;

extern s32 func_02009d50(u32 *a, s32 *b, s32 *c);
extern s32 func_02009c88(s32 *a, s32 *b, s32 *c);
extern s32 func_020280f8(u8 *p);
extern s32 func_0200b7f4(s32 *a, s32 *b, s32 *c);
extern s32 func_ov004_02162798(s32 a, s32 *b, s32 *c);
extern void func_0203e2b8(u8 *p, s32 v);
extern s32 func_02092d80(u8 *a, s32 *b, s32 c);
extern s32 func_02092df4(u8 *a, s32 *b, s32 c);

/* FX product: round((a * b) >> 12) in 64 bits, as the target's smull/adds/adc/lsr/orr chain */

/* the current object index, read at each use */

u32 func_ov004_02159844(u8 *param_1, s32 param_2) {
    u32 loc48[3];
    s32 aiStack_3c[3];
    s32 aiStack_30[4];
    s32 iVar5;
    s32 iVar6;
    s32 iVar7;
    s32 iVar8;
    u8 bVar2;

    loc48[0] = *(u32 *) (data_02150330 + 0x54);
    loc48[1] = *(u32 *) (data_02150330 + 0x60);
    loc48[2] = *(u32 *) (data_02150330 + 0x6c);
    iVar5    = func_02009d50(loc48, (s32 *) (param_1 + 0x1a4), (s32 *) (param_1 + 0x18c));
    iVar6    = func_02009c88((s32 *) loc48, (s32 *) (param_1 + 0x1a4), (s32 *) (param_1 + 0x18c));
    {
        s32 o1;
        if ((*(s16 *) (data_02153720 + 0x7a)) < 0 || *(s16 *) (data_02156080 + 0x20) <= (*(s16 *) (data_02153720 + 0x7a))) {
            o1 = 0;
        } else {
            o1 = *(s32 *) (data_02156080 + (*(s16 *) (data_02153720 + 0x7a)) * 4 + 4);
        }
        if (o1 != 0 && *(s16 *) (o1 + 0x96) == 10) {
            bVar2 = 1;
        } else {
            bVar2 = 0;
        }
    }
    if (bVar2) {
        if ((*(s16 *) (data_02153720 + 0x7a)) < 0 || *(s16 *) (data_02156080 + 0x20) <= (*(s16 *) (data_02153720 + 0x7a))) {
            iVar7 = 0;
        } else {
            iVar7 = *(s32 *) (data_02156080 + (*(s16 *) (data_02153720 + 0x7a)) * 4 + 4);
        }
        if (param_2 != 0 && iVar7 != 0 && func_ov004_02162798(iVar7, aiStack_3c, aiStack_30) != 0) {
            iVar5 = func_020280f8(param_1);
            iVar8 = func_020280f8(param_1);
            iVar7 = func_0200b7f4((s32 *) (param_1 + 0x390), aiStack_3c, aiStack_30);
            if (iVar7 <
                ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) (iVar8)) * (s32) (iVar5) + 0x800) >> 12)))) * (s32) (0x1004) +
                         0x800) >>
                        12))) {
                *(u32 *) (param_1 + 0x488) = 0;
                func_0203e2b8(param_1, 0x446);
                return 1;
            }
            iVar5 = func_020280f8(param_1);
            iVar8 = func_020280f8(param_1);
            iVar7 = func_0200b7f4((s32 *) (param_1 + 0x39c), aiStack_3c, aiStack_30);
            if (iVar7 <
                ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) (iVar8)) * (s32) (iVar5) + 0x800) >> 12)))) * (s32) (0x14d2) +
                         0x800) >>
                        12))) {
                *(u32 *) (param_1 + 0x488) = 0;
                func_0203e2b8(param_1, 0x443);
                return 1;
            }
            iVar5 = func_020280f8(param_1);
            iVar8 = func_020280f8(param_1);
            iVar7 = func_0200b7f4((s32 *) (param_1 + 0x360), aiStack_3c, aiStack_30);
            if (iVar7 <
                ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) (iVar8)) * (s32) (iVar5) + 0x800) >> 12)))) * (s32) (0x14d2) +
                         0x800) >>
                        12))) {
                *(u32 *) (param_1 + 0x488) = 0;
                func_0203e2b8(param_1, 0x444);
                return 1;
            }
            if (iVar6 != 0) {
                iVar5 = func_020280f8(param_1);
                iVar6 = func_020280f8(param_1);
                iVar7 = func_0200b7f4((s32 *) (param_1 + 0x36c), aiStack_3c, aiStack_30);
                if (iVar7 <
                    ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) (iVar6)) * (s32) (iVar5) + 0x800) >> 12)))) * (s32) (0x334) +
                             0x800) >>
                            12))) {
                    func_0203e2b8(param_1, 0x445);
                    return 1;
                }
            }
        }
    } else {
        if (iVar6 != 2) {
            iVar8 = func_020280f8(param_1);
            iVar7 = func_020280f8(param_1);
            iVar8 = func_02092d80(
                data_0214b480, (s32 *) (param_1 + 0x30c),
                ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) (iVar7)) * (s32) (iVar8) + 0x800) >> 12)))) * (s32) (0x334) +
                         0x800) >>
                        12)));
            if (iVar8 != 0) {
                func_0203e2b8(param_1, 0x44d);
                return 1;
            }
        }
        if (iVar6 != 1) {
            iVar8 = func_020280f8(param_1);
            iVar7 = func_020280f8(param_1);
            iVar8 = func_02092d80(
                data_0214b480, (s32 *) (param_1 + 0x318),
                ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) (iVar7)) * (s32) (iVar8) + 0x800) >> 12)))) * (s32) (0x334) +
                         0x800) >>
                        12)));
            if (iVar8 != 0) {
                func_0203e2b8(param_1, 0x44e);
                return 1;
            }
        }
        if (iVar5 != 2 && iVar5 != 3) {
            iVar8 = func_020280f8(param_1);
            iVar7 = func_020280f8(param_1);
            iVar8 = func_02092d80(
                data_0214b480, (s32 *) (param_1 + 0x324),
                ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) (iVar7)) * (s32) (iVar8) + 0x800) >> 12)))) * (s32) (0x334) +
                         0x800) >>
                        12)));
            if (iVar8 != 0) {
                func_0203e2b8(param_1, 0x448);
                return 1;
            }
        }
        if (iVar5 != 1 && iVar5 != 3) {
            iVar5 = func_020280f8(param_1);
            iVar8 = func_020280f8(param_1);
            iVar5 = func_02092d80(
                data_0214b480, (s32 *) (param_1 + 0x330),
                ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) (iVar8)) * (s32) (iVar5) + 0x800) >> 12)))) * (s32) (0x334) +
                         0x800) >>
                        12)));
            if (iVar5 != 0) {
                func_0203e2b8(param_1, 0x449);
                return 1;
            }
        }
        if (iVar6 != 2 && iVar6 != 0) {
            iVar5 = func_020280f8(param_1);
            iVar8 = func_020280f8(param_1);
            iVar5 = func_02092d80(
                data_0214b480, (s32 *) (param_1 + 0x33c),
                ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) (iVar8)) * (s32) (iVar5) + 0x800) >> 12)))) * (s32) (0x19a) +
                         0x800) >>
                        12)));
            if (iVar5 != 0) {
                func_0203e2b8(param_1, 0x44a);
                return 1;
            }
        }
        if (iVar6 != 1 && iVar6 != 0) {
            iVar5 = func_020280f8(param_1);
            iVar8 = func_020280f8(param_1);
            iVar5 = func_02092d80(
                data_0214b480, (s32 *) (param_1 + 0x348),
                ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) (iVar8)) * (s32) (iVar5) + 0x800) >> 12)))) * (s32) (0x19a) +
                         0x800) >>
                        12)));
            if (iVar5 != 0) {
                func_0203e2b8(param_1, 0x44b);
                return 1;
            }
        }
        if (param_2 != 0) {
            iVar5 = func_020280f8(param_1);
            iVar8 = func_020280f8(param_1);
            if (func_02092df4(
                    data_0214b480, (s32 *) (param_1 + 0x390),
                    ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) (iVar8)) * (s32) (iVar5) + 0x800) >> 12)))) * (s32) (0x1004) +
                             0x800) >>
                            12))) != 0) {
                *(u32 *) (param_1 + 0x488) = 0;
                iVar8                      = *(s16 *) (data_02153720 + 0x7a);
                {
                    s32 iVar9;
                    if (iVar8 < 0 || *(s16 *) (data_02156080 + 0x20) <= iVar8) {
                        iVar9 = 0;
                    } else {
                        iVar9 = *(s32 *) (data_02156080 + iVar8 * 4 + 4);
                    }
                    if (iVar9 != 0 && *(s16 *) (iVar9 + 0x96) == 9 && *(s16 *) (iVar9 + 0x90) == 3) {
                        bVar2 = 1;
                    } else {
                        bVar2 = 0;
                    }
                }
                if (bVar2) {
                    func_0203e2b8(param_1, 0x446);
                } else {
                    func_0203e2b8(param_1, 0x440);
                }
                return 1;
            }
            iVar5 = func_020280f8(param_1);
            iVar8 = func_020280f8(param_1);
            if (func_02092df4(
                    data_0214b480, (s32 *) (param_1 + 0x39c),
                    ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) (iVar8)) * (s32) (iVar5) + 0x800) >> 12)))) * (s32) (0x14d2) +
                             0x800) >>
                            12))) != 0) {
                *(u32 *) (param_1 + 0x488) = 0;
                func_0203e2b8(param_1, 0x441);
                return 1;
            }
            iVar5 = func_020280f8(param_1);
            iVar8 = func_020280f8(param_1);
            if (func_02092df4(
                    data_0214b480, (s32 *) (param_1 + 0x360),
                    ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) (iVar8)) * (s32) (iVar5) + 0x800) >> 12)))) * (s32) (0x14d2) +
                             0x800) >>
                            12))) != 0) {
                *(u32 *) (param_1 + 0x488) = 0;
                func_0203e2b8(param_1, 0x442);
                return 1;
            }
            if (iVar6 != 0) {
                iVar6 = func_020280f8(param_1);
                iVar8 = func_020280f8(param_1);
                if (func_02092df4(data_0214b480, (s32 *) (param_1 + 0x378),
                                  ((s32) ((((s64) (s32) (((s32) ((((s64) (s32) (iVar8)) * (s32) (iVar6) + 0x800) >> 12)))) *
                                               (s32) (0x334) +
                                           0x800) >>
                                          12))) != 0) {
                    func_0203e2b8(param_1, 0x44f);
                    return 1;
                }
            }
        }
    }
    return 0;
}
