/* compiler: 1.2/base */
/* func_020fe06c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0001116c_dummy;
extern u32 data_02153740;
extern void func_020a3a64(void);

extern s32 func_02003844(u32 a, u32 b);
extern void func_0206dfbc(u32 a, u32 b, u32 c);
extern void func_020b52dc(u8 *p, u32 q);
extern void func_020a526c(u8 *p);
extern u32 func_020c93e8(void);
extern void func_020b23b4(u8 *p, u32 a, u32 b);
extern u32 func_020c9380(void);
extern u32 func_020b24e4(void);
extern void func_020b1108(u32 a);
extern void func_020b10cc(void);
extern void func_020a8e58(u8 *p);
extern void func_020aa480(u8 *p, u32 a);
extern void func_0200668c(u32 a, u32 b);
extern void func_020a4fbc(void);

u32 func_020a54d4(u32 param_1, u32 param_2) {
    s32 iVar3;
    s32 iVar4;
    s32 bVar2;
    u8 *P;
    u8 *q;
    vu16 sp0;

    iVar3                   = func_02003844(param_2, 0xfddc);
    sp0                     = 0;
    *(u32 *) &data_02153740 = iVar3;
    func_0206dfbc(sp0, iVar3, 0xfddc);
    *(u32 *) (iVar3 + 0xa8) = param_1;
    func_020b52dc((u8 *) iVar3, param_2);
    func_020a526c((u8 *) iVar3);
    switch (*(u32 *) (iVar3 + 0xa8)) {
        case 0:
        case 3:
        case 4:
        case 12:
        case 14:
            goto FE114;
        case 13:
        case 15:
            goto FE184;
        default:
            goto DEF;
    }
FE114:
    *(u32 *) ((u8 *) iVar3 + 0x3000 + 0x520) = 1;
    iVar4                                    = func_020c93e8();
    func_020b23b4((u8 *) (iVar3 + 0xfdac), param_2, iVar4);
    bVar2 = func_020c9380();
    if (bVar2 == 0) {
        goto FE_ELSE;
    }
    iVar4 = func_020b24e4();
    if (iVar4 == 0) {
        goto FE_ARM7;
    }
    func_020b1108(6);
    goto FE184;
FE_ARM7:
    func_020b1108(7);
    goto FE184;
FE_ELSE:
    func_020b10cc();
    goto FE184;
DEF:
    func_020b1108(0);
    *(u32 *) ((u8 *) iVar3 + 0x3000 + 0x520) = 0;
FE184:
    func_020a8e58((u8 *) (iVar3 + 0x4158));
    if (*(u32 *) (iVar3 + 0xa8) == 1) {
        func_020aa480((u8 *) (*(u8 **) &data_02153740) + 0x3c98, 0);
    } else {
        func_020aa480((u8 *) (*(u8 **) &data_02153740) + 0x3c98, 1);
    }
    func_0200668c(14, (u32) func_020a3a64);
    iVar4 = *(s32 *) (iVar3 + 0xa8);
    if (iVar4 > 1) {
        goto Thi;
    }
    if (iVar4 != 1) {
        goto L220;
    }
    goto B1;
Thi:
    if (iVar4 > 15) {
        goto L220;
    }
    if (iVar4 < 11) {
        goto L220;
    }
    if (iVar4 == 11) {
        goto B11;
    }
    if (iVar4 == 13) {
        goto B13;
    }
    if (iVar4 != 15) {
        goto L220;
    }
    goto B15;
B1:
    P = *(u8 **) &data_02153740;
    if (*(u32 *) (P + 0xb0) == 0) {
        *(u32 *) (P + 0xb4) = 1;
    }
    goto L220;
B13:
    q = *(u8 **) &data_02153740;
    if (*(u32 *) (q + 0xb0) == 0) {
        *(u32 *) (q + 0xb4) = 41;
    }
    goto L220;
B15:
    q = *(u8 **) &data_02153740;
    if (*(u32 *) (q + 0xb0) == 0) {
        *(u32 *) (q + 0xb4) = 42;
    }
    goto L220;
B11:
    q = *(u8 **) &data_02153740;
    if (*(u32 *) (q + 0xb0) == 0) {
        *(u32 *) (q + 0xb4) = 39;
    }
L220:
    func_020a4fbc();
    if (*(u32 *) (iVar3 + 0xa8) == 15) {
        *(u32 *) (*(u8 **) &data_02153740 + 0x3000 + 0x4b8) = 0x2400;
        *(u32 *) (*(u8 **) &data_02153740 + 0x3000 + 0xca0) = 1;
    }
    return (u32) iVar3;
}
