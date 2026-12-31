/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020fe06c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0001116c_dummy;
extern u32 data_021554e8;
extern void func_020de428(void);

extern s32 func_02003844(u32 a, u32 b);
extern void func_0209dbd4(u32 a, u32 b, u32 c);
extern void func_020ef8e8(u8 *p, u32 q);
extern void func_020dfc40(u8 *p);
extern u32 func_02103228(void);
extern void func_020ec9c0(u8 *p, u32 a, u32 b);
extern u32 func_021031c0(void);
extern u32 func_020ecaf0(void);
extern void func_020eb748(u32 a);
extern void func_020eb70c(void);
extern void func_020e3840(u8 *p);
extern void func_020e4e68(u8 *p, u32 a);
extern void func_0200668c(u32 a, u32 b);
extern void func_020df990(void);

u32 func_020dfeac(u32 param_1, u32 param_2) {
    s32 iVar3;
    s32 iVar4;
    s32 bVar2;
    u8 *P;
    u8 *q;
    vu16 sp0;

    iVar3                   = func_02003844(param_2, 0xfcd4);
    sp0                     = 0;
    *(u32 *) &data_021554e8 = iVar3;
    func_0209dbd4(sp0, iVar3, 0xfcd4);
    *(u32 *) (iVar3 + 0xa8) = param_1;
    func_020ef8e8((u8 *) iVar3, param_2);
    func_020dfc40((u8 *) iVar3);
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
    *(u32 *) ((u8 *) iVar3 + 0x3000 + 0x51c) = 1;
    iVar4                                    = func_02103228();
    func_020ec9c0((u8 *) (iVar3 + 0xfca4), param_2, iVar4);
    bVar2 = func_021031c0();
    if (bVar2 == 0) {
        goto FE_ELSE;
    }
    iVar4 = func_020ecaf0();
    if (iVar4 == 0) {
        goto FE_ARM7;
    }
    func_020eb748(5);
    goto FE184;
FE_ARM7:
    func_020eb748(6);
    goto FE184;
FE_ELSE:
    func_020eb70c();
    goto FE184;
DEF:
    func_020eb748(0);
    *(u32 *) ((u8 *) iVar3 + 0x3000 + 0x51c) = 0;
FE184:
    func_020e3840((u8 *) (iVar3 + 0x4050));
    if (*(u32 *) (iVar3 + 0xa8) == 1) {
        func_020e4e68((u8 *) (*(u8 **) &data_021554e8) + 0x3b90, 0);
    } else {
        func_020e4e68((u8 *) (*(u8 **) &data_021554e8) + 0x3b90, 1);
    }
    func_0200668c(14, (u32) func_020de428);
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
    P = *(u8 **) &data_021554e8;
    if (*(u32 *) (P + 0xb0) == 0) {
        *(u32 *) (P + 0xb4) = 1;
    }
    goto L220;
B13:
    q = *(u8 **) &data_021554e8;
    if (*(u32 *) (q + 0xb0) == 0) {
        *(u32 *) (q + 0xb4) = 40;
    }
    goto L220;
B15:
    q = *(u8 **) &data_021554e8;
    if (*(u32 *) (q + 0xb0) == 0) {
        *(u32 *) (q + 0xb4) = 41;
    }
    goto L220;
B11:
    q = *(u8 **) &data_021554e8;
    if (*(u32 *) (q + 0xb0) == 0) {
        *(u32 *) (q + 0xb4) = 38;
    }
L220:
    func_020df990();
    if (*(u32 *) (iVar3 + 0xa8) == 15) {
        *(u32 *) (*(u8 **) &data_021554e8 + 0x3000 + 0x4b4) = 0x2400;
        *(u32 *) (*(u8 **) &data_021554e8 + 0x3000 + 0xb98) = 1;
    }
    return (u32) iVar3;
}
