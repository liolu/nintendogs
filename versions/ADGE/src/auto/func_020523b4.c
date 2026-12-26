/* compiler: 1.2/base */
/* func_020526d4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x73];
    u16 unk_fc;
} Obj;

extern u8 *data_0214da84;
extern s32 func_02036258(u8 *p);
extern void func_02035fd8(u8 *p);
extern s32 func_0202fa5c(u8 *p);
extern s32 func_0202f9a0(u8 *p);
extern u32 func_020276f8(s32 a);
extern s32 func_0203278c(u8 *p, u32 b);
extern s32 func_0202dfe4(s32 a);
extern s32 func_02027700(u8 *p, s32 a);
extern u32 func_0204469c(void);
extern void func_0203e5e8(u8 *p, s32 a);
extern void func_02035fcc(s32 a, s32 b);
extern void func_0202706c(s32 a, s32 b);

static inline u32 Lcg(void) {
    u32 cnt;
    cnt                    = *(u32 *) data_0214da84 * 0x10dcd + 1;
    *(u32 *) data_0214da84 = cnt;
    return (u16) ((cnt << 16) >> 31);
}

s32 func_020523b4(u8 *param_1) {
    s32 iVar2;
    u32 bit;
    s32 iVar5;
    u32 uVar4;
    s32 bVar1;

    iVar2 = func_02036258(param_1);
    if (((Obj *) param_1)->unk_fc > 0x78) {
        func_02035fd8(param_1);
        return func_0202fa5c(param_1);
    }
    if (0 == iVar2) {
        func_02035fd8(param_1);
        return func_0202f9a0(param_1);
    }
    uVar4 = func_020276f8(iVar2);
    bVar1 = func_0203278c(param_1, uVar4);
    if (bVar1 == 0) {
        goto Lret0;
    }
    bVar1 = func_0202dfe4(iVar2);
    if (bVar1 == 0) {
        goto L14c;
    }
    iVar2 = func_02036258(param_1);
    uVar4 = func_0204469c();
    if ((uVar4 & 0x20) == 0) {
        return func_0202fa5c(param_1);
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
    func_0203e5e8(param_1, 0x2cd);
    return 1;
L120:
    func_0203e5e8(param_1, 0x2ce);
    return 1;
Lr1:
    return 0;

L14c:
    iVar5 = func_02027700(param_1, iVar2);
    if (iVar5 == -1) {
        goto L254;
    }
    if (iVar5 == 0) {
        goto L238;
    }
    if (iVar5 != 1) {
        goto Lret0;
    }
    iVar2 = func_02036258(param_1);
    uVar4 = func_0204469c();
    if ((uVar4 & 0x20) == 0) {
        return func_0202fa5c(param_1);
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
    func_0203e5e8(param_1, 0x2cd);
    return 1;
L20c:
    func_0203e5e8(param_1, 0x2ce);
    return 1;
Lr2:
    return 0;

L238:
    func_02035fd8(param_1);
    return func_0202fa5c(param_1);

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
    s32 tb = ((Obj *) param_1)->unk_88;
    func_02035fcc(iVar2, (s16) tb);
}
    func_0202706c(iVar2, 9);
    return 1;
L2c0: {
    s32 tb = ((Obj *) param_1)->unk_88;
    func_02035fcc(iVar2, (s16) tb);
}
    func_0202706c(iVar2, 0x11);
    return 1;

Lret0:
    return 0;
}
