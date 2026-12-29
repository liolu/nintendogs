/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_ov005_0215f028 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554c8;
extern u8 *data_0214b68c;
extern u8 data_021520d0[];

extern s32 func_ov004_02161f50(s32 a, s32 *b);
extern void func_02099280(s32 *a, s32 *b, s32 *c);
extern s32 func_02031a70(u8 *p);
extern s32 func_0201516c(s32 *a, s32 *b, s32 *c);

void func_ov004_0215ac9c(u8 *param_1, s32 *param_2, s32 param_3, s32 *param_4, s32 param_5) {
    s32 aiStack_40[3];
    s32 aiStack_34[3];
    s32 loc[3];
    s32 iVar4;
    s32 iVar5;
    s32 iVar6;
    s32 bv;
    s32 t1;
    s32 t2;

    if ((*(u16 *) (data_021554c8 + 0x84) & 1) == 0) {
        *(u16 *) (param_1 + 0x128) = *(u16 *) (param_1 + 0x128) + 1;
    } else {
        *(u16 *) (param_1 + 0x128) = 0;
    }
    *(u16 *) (param_1 + 0x12a) = *(u16 *) (param_1 + 0x12a) + 1;
    iVar4                      = *(s16 *) (data_021554c8 + 0x7a);
    if (iVar4 < 0 || *(s16 *) (data_0214b68c + 0x20) <= iVar4) {
        iVar6 = 0;
    } else {
        iVar6 = *(s32 *) (data_0214b68c + iVar4 * 4 + 4);
    }
    {
        s32 ok;
        if (iVar6 == 0) {
            goto okf;
        }
        if (*(s16 *) (iVar6 + 0x96) == 8) {
            ok = 1;
            goto okj;
        }
    okf:
        ok = 0;
    okj:
        if (ok == 0) {
            goto zb;
        }
    }
    if ((*(u16 *) (data_021554c8 + 0x84) & 1) == 0) {
        goto zb;
    }
    if (iVar4 < 0 || *(s16 *) (data_0214b68c + 0x20) <= iVar4) {
        iVar4 = 0;
    } else {
        iVar4 = *(s32 *) (data_0214b68c + iVar4 * 4 + 4);
    }
    if (iVar4 == 0) {
        goto zb;
    }
    iVar4 = func_ov004_02161f50(iVar4, aiStack_40);
    if (iVar4 == 0) {
        goto zb;
    }
    loc[0] = *(s32 *) (data_021520d0 + 0x54);
    loc[1] = *(s32 *) (data_021520d0 + 0x60);
    loc[2] = *(s32 *) (data_021520d0 + 0x6c);
    func_02099280(aiStack_40, loc, aiStack_34);
    bv = 1;
    goto jn;
zb:
    bv = 0;
jn:
    if (bv == 0) {
        goto after;
    }
    if (param_2 != NULL) {
        iVar4 = func_02031a70(param_1);
        iVar6 = func_02031a70(param_1);
        iVar5 = func_0201516c(param_2, aiStack_40, aiStack_34);
        t1    = ((s32) ((((s64) (iVar6) * (s64) (iVar4)) + 0x800) >> 12));
        if (iVar5 < ((s32) ((((s64) (t1) * (s64) (param_3)) + 0x800) >> 12))) {
            *(u16 *) (param_1 + 0x12a) = 0;
        }
    }
    if (param_4 != NULL) {
        iVar4 = func_02031a70(param_1);
        iVar6 = func_02031a70(param_1);
        iVar5 = func_0201516c(param_4, aiStack_40, aiStack_34);
        t2    = ((s32) ((((s64) (iVar6) * (s64) (iVar4)) + 0x800) >> 12));
        if (iVar5 < ((s32) ((((s64) (t2) * (s64) (param_5)) + 0x800) >> 12))) {
            *(u16 *) (param_1 + 0x12a) = 0;
        }
    }
after:
    iVar4 = *(s32 *) (data_021554c8 + 0x98);
    iVar6 = *(s32 *) (data_021554c8 + 0x94);
    if (iVar4 <= 0) {
        iVar4 = -iVar4;
    }
    if (iVar6 <= 0) {
        iVar6 = -iVar6;
    }
    if (iVar6 + iVar4 > 2) {
        *(u16 *) (param_1 + 0x12c) = *(u16 *) (param_1 + 0x12c) + 1;
        return;
    }
    if (*(u16 *) (param_1 + 0x12c) > 20) {
        *(u16 *) (param_1 + 0x12c) = *(u16 *) (param_1 + 0x12c) - 20;
    } else {
        *(u16 *) (param_1 + 0x12c) = 0;
    }
}
