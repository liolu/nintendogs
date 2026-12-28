/* compiler: 1.2/base */
/* func_020526d4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0214a674;
extern s32 func_0203fa18(u8 *p);
extern void func_0203f798(u8 *p);
extern s32 func_020392d8(u8 *p);
extern s32 func_0203921c(u8 *p);
extern u32 func_02031048(s32 a);
extern s32 func_0203c008(u8 *p, u32 b);
extern s32 func_02037850(s32 a);
extern s32 func_02031050(u8 *p, s32 a);
extern u32 func_0204dcd0(void);
extern void func_02047c30(u8 *p, s32 a);
extern void func_0203f78c(s32 a, s32 b);
extern void func_020309bc(s32 a, s32 b);

static inline u32 Lcg(void) {
    u32 cnt;
    cnt                    = *(u32 *) data_0214a674 * 0x10dcd + 1;
    *(u32 *) data_0214a674 = cnt;
    return (u16) ((cnt << 16) >> 31);
}

s32 func_0205b984(u8 *param_1) {
    s32 iVar2;
    u32 bit;
    s32 iVar5;
    u32 uVar4;
    s32 bVar1;

    iVar2 = func_0203fa18(param_1);
    if (*(u16 *) (param_1 + 0x10a) > 0x78) {
        func_0203f798(param_1);
        return func_020392d8(param_1);
    }
    if (0 == iVar2) {
        func_0203f798(param_1);
        return func_0203921c(param_1);
    }
    uVar4 = func_02031048(iVar2);
    bVar1 = func_0203c008(param_1, uVar4);
    if (bVar1 == 0) {
        goto Lret0;
    }
    bVar1 = func_02037850(iVar2);
    if (bVar1 == 0) {
        goto L14c;
    }
    iVar2 = func_0203fa18(param_1);
    uVar4 = func_0204dcd0();
    if ((uVar4 & 0x20) == 0) {
        return func_020392d8(param_1);
    }
    if (iVar2 == 0) {
        return 0;
    }
    bit = Lcg();
    if (bit == 0) {
        goto L104;
    }
    if (bit != 1) {
        goto Lr1;
    }
    goto L120;
L104:
    func_02047c30(param_1, 0x2cd);
    return 1;
L120:
    func_02047c30(param_1, 0x2ce);
    return 1;
Lr1:
    return 0;

L14c:
    iVar5 = func_02031050(param_1, iVar2);
    if (iVar5 == -1) {
        goto L254;
    }
    if (iVar5 == 0) {
        goto L238;
    }
    if (iVar5 != 1) {
        goto Lret0;
    }
    iVar2 = func_0203fa18(param_1);
    uVar4 = func_0204dcd0();
    if ((uVar4 & 0x20) == 0) {
        return func_020392d8(param_1);
    }
    if (0 == iVar2) {
        return 0;
    }
    bit = Lcg();
    if (0 == bit) {
        goto L1f0;
    }
    if (bit != 1) {
        goto Lr2;
    }
    goto L20c;
L1f0:
    func_02047c30(param_1, 0x2cd);
    return 1;
L20c:
    func_02047c30(param_1, 0x2ce);
    return 1;
Lr2:
    return 0;

L238:
    func_0203f798(param_1);
    return func_020392d8(param_1);

L254:
    bit = Lcg();
    if (bit == 0) {
        goto L290;
    }
    if (1 != bit) {
        goto Lret0;
    }
    goto L2c0;
L290: {
    s32 tb = *(s8 *) (param_1 + 0x88);
    func_0203f78c(iVar2, (s16) tb);
}
    func_020309bc(iVar2, 9);
    return 1;
L2c0: {
    s32 tb = *(s8 *) (param_1 + 0x88);
    func_0203f78c(iVar2, (s16) tb);
}
    func_020309bc(iVar2, 0x11);
    return 1;

Lret0:
    return 0;
}
