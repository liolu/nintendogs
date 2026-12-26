/* compiler: 1.2/base */
/* func_020e61e8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xa0];
    u16 unk_a0;
    u8 unk_a2[0xe];
    s32 unk_b0;
    u8 unk_b4[0x4];
    s32 unk_b8;
    u8 unk_bc[0x24];
    s32 unk_e0;
    s32 unk_e4;
    s32 unk_e8;
    u8 unk_ec[0xc];
    s32 unk_f8;
    u8 unk_fc[0x118];
    s32 *unk_214;
} Obj;

typedef struct {
    s32 w[3];
} T3;

extern u16 data_0214d5fc[];

extern s32 func_02067ca0(s32 a, s32 b);
extern void func_02068270(s32 *a, s32 *b, s32 *c);
extern void func_01ff832c(s32 a, s32 *b, s32 *c, s32 *d);
extern void func_020f8ae0(u8 *p, s32 a);
extern s32 func_02067c34(s32 a);
extern void func_0208b3dc(s32 *p, s32 a, s32 b);
extern s32 func_020b1d6c(u32 a, s32 b);
extern void func_020aff08(u8 *p, s32 a, s32 b, s32 c, s32 d, void *e, void *f, s32 g, void *h, void *i);
extern void func_020f86f0(void);
extern void func_020f86e4(void);
extern void func_020f8538(void);
extern void func_020f8534(void);

void func_020f7eec(Obj *param_1) {
    s32 *iVar7;
    s32 loc[3];
    s32 t;
    s32 iVar3;
    s32 iVar4;
    s32 iVar5;
    s32 iVar6;
    s32 acc;
    s32 c1;
    u16 fl;

    iVar7 = param_1->unk_214;
    {
        s32 t2 = param_1->unk_e8;
        s32 t1 = param_1->unk_e4;
        s32 t0 = param_1->unk_e0;
        loc[0] = t0;
        loc[1] = t1;
        loc[2] = t2;
    }
    iVar7[0x38 / 4] = -1;
    acc             = 0;
    c1              = iVar7[1];
    if (c1 > 0) {
        iVar7[1] = c1 - 1;
        func_020f8ae0((u8 *) param_1, iVar7[0x24 / 4]);
        iVar6 = iVar7[2];
        if (iVar6 > 0) {
            iVar7[2] = iVar6 - iVar7[0x14 / 4] * 2;
        } else {
            iVar7[2] = iVar6 + iVar7[0x14 / 4] * 2;
        }
    } else {
        if (((u16) (((u16 *) data_0214d5fc)[1] & 1)) != 0 && iVar7[0x34 / 4] == 0) {
            iVar3 = iVar7[2];
            if (iVar3 < 0) {
                iVar7[2] = iVar3 + iVar7[0x14 / 4] * 4;
            } else {
                iVar7[2] = iVar3 + iVar7[0x14 / 4];
            }
            if (iVar7[2] > iVar7[3]) {
                iVar7[2] = iVar7[3];
            }
            iVar7[0x38 / 4] = 4;
        }
        if (((u16) (((u16 *) data_0214d5fc)[1] & 2)) != 0 && iVar7[0x34 / 4] == 0) {
            iVar3 = iVar7[2];
            if (iVar3 > 0) {
                iVar7[2] = iVar3 - iVar7[0x18 / 4] * 4;
            } else {
                iVar7[2] = iVar3 - iVar7[0x18 / 4];
            }
            if (iVar7[2] < -iVar7[3]) {
                iVar7[2] = -iVar7[3];
            }
            iVar7[0x38 / 4] = 5;
        }
        if (((u16) (((u16 *) data_0214d5fc)[1] & 0x10)) != 0) {
            t = func_02067ca0(iVar7[2], iVar7[3]);
            if (t > 0) {
                t = func_02067ca0(iVar7[2], iVar7[3]);
            } else {
                t = func_02067ca0(iVar7[2], iVar7[3]);
                t = -t;
            }
            iVar4 = iVar7[2];
            if (iVar4 > 0) {
                iVar3 = iVar4;
            } else {
                iVar3 = -iVar4;
            }
            if (iVar3 > 0x52) {
                acc = acc - (iVar7[8] + ((s32) (((s64) (s32) (iVar7[7]) * (0x1000 - t) + 0x800) >> 12)));
            } else {
                acc = acc - ((iVar7[8] + ((s32) (((s64) (s32) (iVar7[7]) * (t >> 2) + 0x800) >> 12))) >> 1);
            }
            if (iVar4 > 0) {
                iVar3 = iVar4;
            } else {
                iVar3 = -iVar4;
            }
            if (iVar3 >= 0x266) {
                fl = ((u16 *) data_0214d5fc)[1];
                if (((u16) (fl & 1)) == 0 && ((u16) (fl & 2)) == 0 && iVar7[0x34 / 4] == 0) {
                    param_1->unk_b0 =
                        param_1->unk_b0 + ((s32) (((s64) (s32) iVar4 * (loc[0]) + 0x800) >> 12));
                    param_1->unk_b8 =
                        param_1->unk_b8 + ((s32) (((s64) (s32) (iVar7[2]) * (loc[2]) + 0x800) >> 12));
                    iVar7[0x34 / 4] = 1;
                }
            }
        }
        if (((u16) (((u16 *) data_0214d5fc)[1] & 0x20)) != 0) {
            t = func_02067ca0(iVar7[2], iVar7[3]);
            if (t > 0) {
                t = func_02067ca0(iVar7[2], iVar7[3]);
            } else {
                t = func_02067ca0(iVar7[2], iVar7[3]);
                t = -t;
            }
            iVar5 = iVar7[2];
            if (iVar5 > 0) {
                iVar4 = iVar5;
            } else {
                iVar4 = -iVar5;
            }
            if (iVar4 > 0x52) {
                acc = acc + (iVar7[8] + ((s32) (((s64) (s32) (iVar7[7]) * (0x1000 - t) + 0x800) >> 12)));
            } else {
                acc = acc + ((iVar7[8] + ((s32) (((s64) (s32) (iVar7[7]) * (t >> 2) + 0x800) >> 12))) >> 1);
            }
            if (iVar5 > 0) {
                iVar3 = iVar5;
            } else {
                iVar3 = -iVar5;
            }
            if (iVar3 >= 0x266) {
                fl = ((u16 *) data_0214d5fc)[1];
                if (((u16) (fl & 1)) == 0 && ((u16) (fl & 2)) == 0 && iVar7[0x34 / 4] == 0) {
                    param_1->unk_b0 =
                        param_1->unk_b0 + ((s32) (((s64) (s32) iVar5 * (loc[0]) + 0x800) >> 12));
                    param_1->unk_b8 =
                        param_1->unk_b8 + ((s32) (((s64) (s32) (iVar7[2]) * (loc[2]) + 0x800) >> 12));
                    iVar7[0x34 / 4] = 1;
                }
            }
        }
        fl = ((u16 *) data_0214d5fc)[1];
        if (((u16) (fl & 1)) != 0 || ((u16) (fl & 2)) != 0) {
            iVar3 = iVar7[2];
            if (iVar3 <= 0) {
                iVar3 = -iVar3;
            }
            if (iVar3 <= 0x399) {
                iVar7[0x34 / 4] = 0;
            }
        }
        fl = ((u16 *) data_0214d5fc)[1];
        if ((((u16) (fl & 1)) == 0 && ((u16) (fl & 2)) == 0) || iVar7[0x34 / 4] != 0) {
            iVar3 = iVar7[2];
            if (iVar3 > 0) {
                iVar7[2] = iVar3 - iVar7[0x14 / 4] * 2;
                if (iVar7[2] < 0) {
                    iVar7[2] = 0;
                }
            } else {
                iVar7[2] = iVar3 + iVar7[0x14 / 4] * 2;
                if (iVar7[2] > 0) {
                    iVar7[2] = 0;
                }
            }
        }
        if (iVar7[0x34 / 4] == 0) {
            func_01ff832c(iVar7[2], loc, (s32 *) ((u8 *) param_1 + 0xbc), (s32 *) ((u8 *) param_1 + 0xbc));
        }
        if (iVar7[2] < 0) {
            acc = -acc;
        } else if (iVar7[2] == 0) {
            acc = 0;
        }
        func_020f8ae0((u8 *) param_1, acc);
    }
    if (iVar7[0x34 / 4] != 0) {
        iVar6 = func_02067c34(((s32) (((s64) (s32) (param_1->unk_b0) * (param_1->unk_b0) + 0x800) >> 12)) +
                              ((s32) (((s64) (s32) (param_1->unk_b8) * (param_1->unk_b8) + 0x800) >> 12)));
        func_0208b3dc((s32 *) ((u8 *) param_1 + 400), 0xb, iVar6);
        iVar7[0x38 / 4] = 0xb;
    }
    param_1->unk_b0 = param_1->unk_b0 - (param_1->unk_b0 >> 4);
    param_1->unk_b8 = param_1->unk_b8 - (param_1->unk_b8 >> 4);
    iVar6                     = param_1->unk_b0;
    if (iVar6 <= 0) {
        iVar6 = -iVar6;
    }
    if (iVar6 < 0x29) {
        param_1->unk_b0 = 0;
    }
    iVar6 = param_1->unk_b8;
    if (iVar6 <= 0) {
        iVar6 = -iVar6;
    }
    if (iVar6 < 0x29) {
        param_1->unk_b8 = 0;
    }
    func_02068270((s32 *) ((u8 *) param_1 + 0xb0), (s32 *) ((u8 *) param_1 + 0xbc), (s32 *) ((u8 *) param_1 + 0xbc));
    if (iVar7[0x38 / 4] - 4U <= 1) {
        iVar6 = iVar7[2];
        if (iVar6 <= 0) {
            iVar6 = -iVar6;
        }
        func_0208b3dc((s32 *) ((u8 *) param_1 + 400), iVar7[0x38 / 4], iVar6);
    }
    iVar6 = func_020b1d6c(param_1->unk_a0, param_1->unk_f8);
    func_020aff08((u8 *) param_1, param_1->unk_f8, 0, 0, iVar6, (void *) func_020f86f0, (void *) func_020f86e4, 0,
                  (void *) func_020f8538, (void *) func_020f8534);
}
