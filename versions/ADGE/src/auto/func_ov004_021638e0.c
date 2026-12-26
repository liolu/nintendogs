/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_02165840 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct { u32 w[3]; } T3;

extern u32 data_0214da84;

extern void func_0203e5ac(u8 *p, s32 a, s32 b);
extern s32 func_02106ef0(void);
extern void func_021058ac(u32 a);
extern void func_0203910c(u8 *p);
extern s32 func_02037130(u8 *p, s32 a);
extern s32 func_02036874(u8 *p, s32 *a);
extern void func_02026b9c(u8 *p);
extern s32 func_02028114(u8 *p);
extern s32 func_02028120(u8 *p);
extern void func_02026504(u8 *p);
extern void func_02025dc4(u8 *p);
extern void func_02024fe0(u8 *p, s32 a);
extern void func_02039128(u8 *p);
extern void func_0202674c(u8 *p);
extern void func_020266e8(u8 *p);
extern void func_02029248(u8 *p);
extern s32 func_02106f0c(void);
extern void func_ov004_0215a38c(void);
extern void func_ov004_0215a3c4(s32 a);
extern void func_ov004_0215a354(void);
extern void func_0202fa18(u8 *p);
extern void func_0203e5e8(u8 *p, s32 a);


void func_ov004_021638e0(u8 *p)
{
    s32 iVar5;
    s32 iVar7;
    u32 uVar6;
    s16 sVar2;
    s8 cVar1;
    u8 cVar2;

    *(s32 *)(p + 0x484) = 0;
    *(s32 *)(p + 0x2a0) = *(s32 *)(p + 0x2a0) - *(s32 *)(p + 0x484);
    *(s32 *)(p + 0x3f0) = *(s32 *)(p + 0x3f0) - *(s32 *)(p + 0x484);
    *(s32 *)(p + 0x3fc) = *(s32 *)(p + 0x3fc) - *(s32 *)(p + 0x484);
    *(s32 *)(p + 0x488) = *(s32 *)(p + 0x488) + 1;
    if (func_02106ef0() != 0) {
        func_021058ac(*(u32 *)(p + 0x484));
    }
    *(T3 *)(p + 0x3b4) = *(T3 *)(p + 0x26c);
    switch (*(s32 *)(p + 0x464)) {
    case 0:
        func_0203910c(p);
        iVar7 = func_02037130(p, 0x314);
        iVar5 = func_02036874(p, (s32 *)(p + 0x3b4));
        if (iVar5 < 0x3000) {
            s32 z;
            *(s32 *)(p + 0x464) = 1;
            z = 0;
            *(s32 *)(p + 0x468) = z;
            func_0203e5ac(p, z, z);
            func_02026b9c(p);
        } else {
            s32 k3;
            s32 z;
            iVar5 = func_02028114(p);
            k3 = 3;
            if (iVar7 < k3 * iVar5) {
                *(s32 *)(p + 0x464) = k3;
                z = 0;
                *(s32 *)(p + 0x468) = z;
                *(p + 0x93) = 5; func_0203e5ac(p, z, 0x8e);
                func_02026504(p);
            }
        }
        break;
    case 1:
        uVar6 = func_02028120(p);
        if (*(s32 *)(p + 0x3b8) > ((s32)((((s64)(s32)(uVar6)) * (s32)(0x300c) + 0x800) >> 12))) {
            func_0203e5ac(p, 0, 0x85);
        } else {
            uVar6 = func_02028120(p);
            if (*(s32 *)(p + 0x3b8) > ((s32)((((s64)(s32)(uVar6)) * (s32)(0x2008) + 0x800) >> 12))) {
                func_0203e5ac(p, 0, 0x86);
            } else {
                func_0203e5ac(p, 0, 0x87);
            }
        }
        uVar6 = func_02028120(p);
        iVar7 = func_02036874(p, (s32 *)(p + 0x3b4));
        if (iVar7 < ((s32)((((s64)(s32)(uVar6)) * (s32)(0x300c) + 0x800) >> 12))) {
            *(p + 0x93) = 16;
        } else {
            *(p + 0x93) = 7;
        }
        *(s32 *)(p + 0x468) = *(s32 *)(p + 0x468) + 1;
        if (*(s32 *)(p + 0x468) > 0x3c) {
            s32 z;
            *(s32 *)(p + 0x464) = 2;
            z = 0;
            *(s32 *)(p + 0x468) = z;
            {
                s32 *ctr = (s32 *)data_0214da84;
                iVar7 = *ctr * 0x10dcd + 1;
                *ctr = iVar7;
            }
            if ((u16)(((u32)iVar7 << 16) >> 31) != 0) {
                uVar6 = func_02028114(p);
                *(s32 *)(p + 0x46c) = ((s32)((((s64)(s32)(uVar6)) * (s32)(0x120) + 0x800) >> 12));
            } else {
                uVar6 = func_02028114(p);
                *(s32 *)(p + 0x46c) = -((s32)((((s64)(s32)(uVar6)) * (s32)(0x120) + 0x800) >> 12));
            }
            *(p + 0x93) = 5; func_0203e5ac(p, 0, 0x8e);
            func_02025dc4(p);
        }
        break;
    case 2:
        func_02024fe0(p, *(s32 *)(p + 0x46c));
        *(T3 *)(p + 0x278) = *(T3 *)(p + 0x26c);
        func_02039128(p);
        func_02037130(p, 0x310);
        *(T3 *)(p + 0x26c) = *(T3 *)(p + 0x278);
        *(s32 *)(p + 0x468) = *(s32 *)(p + 0x468) + 1;
        if (*(s32 *)(p + 0x468) > 0xf) {
            s32 z = 0;
            *(s32 *)(p + 0x464) = z;
            *(s32 *)(p + 0x468) = z;
            *(p + 0x93) = 5; func_0203e5ac(p, z, 0x12);
            func_0202674c(p);
        }
        break;
    case 3:
        *(s32 *)(p + 0x468) = *(s32 *)(p + 0x468) + 1;
        if (*(s32 *)(p + 0x468) > 0x1e) {
            s32 z = 0;
            *(s32 *)(p + 0x464) = z;
            *(s32 *)(p + 0x468) = z;
            *(p + 0x93) = 5; func_0203e5ac(p, z, 0x12);
            func_0202674c(p);
        }
        break;
    case 4:
        func_02037130(p, 0x314);
        break;
    }
    if (*(u16 *)(p + 0xfc) == 0x96) {
        s32 z = 0;
        *(s32 *)(p + 0x464) = 4;
        *(s32 *)(p + 0x468) = z;
        *(p + 0x93) = 5; func_0203e5ac(p, z, 0x11);
        func_020266e8(p);
    }
    if (*(u16 *)(p + 0xfc) <= 200) {
        if (*(u16 *)(p + 0xfc) <= 150) {
            return;
        }
        if (*(s8 *)(p + 0xa0) != 0) {
            return;
        }
        if (*(s8 *)(p + 0xa1) != 0) {
            return;
        }
    }
    sVar2 = *(s16 *)(p + 0xf0);
    if (sVar2 == 0x4d) {
        goto L4d;
    }
    if (sVar2 == 0x4e) {
        goto L4e;
    }
    if (sVar2 != 0x4f) {
        goto Ldef;
    }
    goto L4f;

L4e:
    cVar2 = *(u8 *)(p + 0xa5);
    if (cVar2 == 1) {
        goto D0;
    }
    if (cVar2 == 2) {
        goto D1;
    }
    if (cVar2 == 3) {
        goto D2;
    }
D0:
    func_0203e5e8(p, 0x480);
    return;
D1:
    func_0203e5e8(p, 0x481);
    return;
D2:
    func_0203e5e8(p, 0x482);
    return;

L4d:
    func_02029248(p);
    if (func_02106f0c() == 0) {
        goto Lend;
    }
    cVar1 = *(s8 *)(p + 0xb7);
    if (cVar1 == 1) {
        goto A1;
    }
    if (cVar1 == 2) {
        goto A2;
    }
    if (cVar1 != 3) {
        goto J;
    }
    goto A3;
A1:
    func_ov004_0215a38c();
    goto J;
A2:
    func_ov004_0215a3c4(1);
    goto J;
A3:
    func_ov004_0215a354();
J:
    *(p + 0xb7) = 0;
Lend:
    func_0202fa18(p);
    return;

L4f:
    func_0203e5e8(p, 0x489);
    return;

Ldef:
    func_0202fa18(p);
    return;
}
