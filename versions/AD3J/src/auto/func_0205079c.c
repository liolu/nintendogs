/* compiler: 1.2/base */
/* func_0204754c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} T3;

extern s32 *data_0214a674;
extern s32 func_0203fa18(u8 *p);
extern void func_02042870(u8 *p);
extern void func_02030f94(s32 a, u8 *b);
extern void func_02030f1c(s32 a, u8 *b);
extern void func_02040934(u8 *p, s32 a);
extern s32 func_0201349c(u8 *a, u8 *b);
extern void func_0203f088(u8 *p);
extern s32 func_02032064(u8 *p, s32 a, s32 b);
extern s32 func_0203edcc(u8 *p, s32 a);
extern s32 func_0203ec64(u8 *p, s32 a);
extern s32 func_02031a70(u8 *p);
extern s32 func_0203921c(u8 *p);
extern void func_0203f798(u8 *p);
extern s32 func_020392d8(u8 *p);
extern s32 func_02037850(u8 *p);
extern s32 func_02031050(u8 *p, s32 a);
extern void func_0203f78c(s32 a, s32 b);
extern void func_020309bc(s32 a, s32 b);
extern void func_02047c30(u8 *p, s32 a);

s32 func_0205079c(u8 *param_1, s32 param_2) {
    s32 iVar3;
    s32 iVar6;
    s32 iVar4;
    s32 sv;
    s32 r;
    s32 t;
    s32 wf;
    s16 x16;
    u32 x;

    iVar3 = func_0203fa18(param_1);
    iVar6 = 0;
    if (iVar3 != 0) {
        func_02042870(param_1);
        if (*(s32 *) (param_1 + 0x488) == 0) {
            func_02030f94(iVar3, param_1 + 0x278);
        } else {
            func_02030f1c(iVar3, param_1 + 0x278);
        }
        func_02040934(param_1, 0x300);
        iVar6 = func_0201349c(param_1 + 0x278, param_1 + 0x2f4);
        if (*(s8 *) (param_1 + 0xac) == 5) {
            *(T3 *) (param_1 + 0x3d8) = *(T3 *) (param_1 + 0x278);
        }
    }
    func_0203f088(param_1);
    iVar4 = func_02032064(param_1, 0, 1);
    if (iVar4 != 0) {
        return 1;
    }
    if (param_2 != 0 && func_0203edcc(param_1, 0) != 0) {
        return 1;
    }
    if (param_2 != 0 && func_0203ec64(param_1, 0) != 0) {
        return 1;
    }
    if (iVar3 == 0) {
        goto LAB_end;
    }
    if (param_2 == 0) {
        goto C15c;
    }
    x16 = *(s16 *) (iVar3 + 0xe8);
    if (x16 < 0x2d9) {
        goto WF0;
    }
    if (x16 <= 0x2fc) {
        wf = 1;
        goto WJ;
    }
WF0:
    wf = 0;
WJ:
    if (wf == 0) {
        goto LAB_end;
    }
    if (iVar6 <= func_02031a70(param_1) * 16) {
        goto C15c;
    }
LAB_end:
    return func_0203921c(param_1);
C15c:
    if (param_2 == 0) {
        goto L2e4;
    }
    iVar6 = func_0203fa18(param_1);
    if (*(u16 *) (param_1 + 0x10a) > 500) {
        func_0203f798(param_1);
        r = func_020392d8(param_1);
        goto L2d0;
    }
    if (iVar6 != 0) {
        goto LCG;
    }
    func_0203f798(param_1);
    r = func_0203921c(param_1);
    goto L2d0;
LCG:
    x                      = *(u32 *) data_0214a674 * 0x10dcd + 1;
    *(u32 *) data_0214a674 = x;
    if ((u16) (((u32) (u16) x * 100) >> 16) != 0) {
        goto P500;
    }
    r = func_02037850(param_1);
    if (r != 0) {
        r = 0;
        goto L2d0;
    }
    t = func_02031050(param_1, iVar6);
    switch (t) {
        case 1:
            r = 0;
            goto L2d0;
        case -1:
        case 0:
            sv = *(s8 *) (param_1 + 0x88);
            func_0203f78c(iVar6, (s16) sv);
            func_020309bc(iVar6, 31);
            r = 1;
            goto L2d0;
        default:
            r = 0;
            goto L2d0;
    }
P500:
    x                      = *(u32 *) data_0214a674 * 0x10dcd + 1;
    *(u32 *) data_0214a674 = x;
    if ((u16) (((u32) (u16) x * 500) >> 16) != 0) {
        goto Z0;
    }
    t = func_02031050(param_1, iVar6);
    if (t == -1) {
        goto B2b8;
    }
    if (t == 0) {
        goto B2b8;
    }
    if (t != 1) {
        goto Z0;
    }
B2b8:
    func_0203f798(param_1);
    r = func_020392d8(param_1);
    goto L2d0;
Z0:
    r = 0;
L2d0:
    if (r != 0) {
        return 1;
    }
L2e4:
    if (*(s16 *) (param_1 + 0xfa) == 30) {
        func_02047c30(param_1, 0x2d8);
        *(s16 *) (param_1 + 0xfa) = 0;
    }
    return 0;
}
