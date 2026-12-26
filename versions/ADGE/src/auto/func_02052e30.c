/* compiler: 1.2/base */
/* func_02053150 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
    u8 unk_ec[0x2];
    s16 unk_ee;
    u8 unk_f0[0x4e];
    s16 unk_13e;
} Obj;

extern u32 data_0214da84;
extern s32 func_02036258(s32 a);
extern s32 func_0202daec(s32 a);
extern s32 func_0202dfe4(s32 a);
extern void func_0203e5e8(s32 a, s32 b);
extern s32 func_02027884(s32 a, s32 b);
extern s32 func_020276f8(s32 a);
extern u32 func_0204469c(void);
extern u32 func_0202fa5c(s32 a);

u32 func_02052e30(s32 param_1) {
    s32 bVar1;
    s32 iVar2;
    s32 iVar3;
    u32 uVar5;
    s32 f;
    s32 g;

    iVar2 = func_02036258(param_1);
    if (iVar2 == 0) {
        return 0;
    }
    iVar3 = func_0202daec(param_1);
    if (iVar3 >= 13) {
        return 0;
    }
    bVar1 = func_0202dfe4(param_1);
    if (bVar1) {
        func_0203e5e8(param_1, 0x28c);
        return 1;
    }
    iVar3 = func_02027884(param_1, iVar2);
    if (iVar3 == 0) {
        goto c0;
    }
    if (iVar3 == 1) {
        goto c1;
    }
    if (iVar3 != 2) {
        goto ret0;
    }
    iVar3                            = *(s32 *) *(u32 *) &data_0214da84 * 0x10dcd + 1;
    uVar5                            = (u16) ((u32) (iVar3 << 16) >> 31);
    *(s32 *) *(u32 *) &data_0214da84 = iVar3;
    switch (uVar5) {
        case 0:
            goto k0;
        case 1:
            goto neg;
    }
    goto ret0;
k0:
    func_0203e5e8(param_1, 0x28d);
    return 1;
neg:
    iVar2 = func_02036258(param_1);
    uVar5 = func_0204469c();
    if ((uVar5 & 8) == 0) {
        return func_0202fa5c(param_1);
    }
    if (iVar2 == 0) {
        return 0;
    }
    func_0203e5e8(param_1, 0x28f);
    return 1;
c1:
    iVar2 = func_020276f8(iVar2);
    iVar3 = (s32) ((Obj *) param_1)->unk_ea;
    if (iVar3 < 0x26c) {
        goto a1;
    }
    if (iVar3 > 0x26f) {
        goto a1;
    }
    if (((Obj *) param_1)->unk_13e == iVar2) {
        f = 1;
        goto af;
    }
a1:
    f = 0;
af:
    if (f != 0) {
        bVar1 = 1;
        goto join;
    }
    if (iVar3 < 0x259) {
        goto b1;
    }
    if (iVar3 > 0x25f) {
        goto b1;
    }
    f = 1;
    goto bf;
b1:
    f = 0;
bf:
    bVar1 = f;
    if (bVar1 == 0) {
        goto zr;
    }
    iVar3 = (s32) ((Obj *) param_1)->unk_ee;
    if (iVar3 < 0x26c) {
        goto c1x;
    }
    if (iVar3 > 0x26f) {
        goto c1x;
    }
    if (((Obj *) param_1)->unk_13e == iVar2) {
        g = 1;
        goto cf;
    }
c1x:
    g = 0;
cf:
    if (g != 0) {
        bVar1 = 1;
        goto join;
    }
zr:
    bVar1 = 0;
join:
    if (bVar1) {
        func_0203e5e8(param_1, 0x28b);
        return 1;
    }
    iVar2                            = *(s32 *) *(u32 *) &data_0214da84 * 0x10dcd + 1;
    uVar5                            = (u16) (((u32) iVar2 << 16) >> 31);
    *(s32 *) *(u32 *) &data_0214da84 = iVar2;
    if (uVar5 == 0) {
        return 0;
    }
    func_0203e5e8(param_1, 0x28c);
    return 1;
c0:
    func_0203e5e8(param_1, 0x28e);
    return 1;
ret0:
    return 0;
}
