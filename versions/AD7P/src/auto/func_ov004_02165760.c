/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_02165840 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa0];
    s8 unk_a0;
    s8 unk_a1;
    u8 unk_a2[0x3];
    u8 unk_a5;
    u8 unk_a6[0x11];
    s8 unk_b7;
    u8 unk_b8[0x38];
    s16 unk_f0;
    u8 unk_f2[0xa];
    u16 unk_fc;
    u8 unk_fe[0x1a2];
    s32 unk_2a0;
    u8 unk_2a4[0x114];
    s32 unk_3b8;
    u8 unk_3bc[0x34];
    s32 unk_3f0;
    u8 unk_3f4[0x8];
    s32 unk_3fc;
    u8 unk_400[0x64];
    s32 unk_464;
    s32 unk_468;
    s32 unk_46c;
    u8 unk_470[0x14];
    s32 unk_484;
    s32 unk_488;
} Obj;

typedef struct {
    u32 w[3];
} T3;

extern void func_0203e93c(u8 *p, s32 a, s32 b);
extern s32 func_020f550c(void);
extern void func_020f3ec8(u32 a);
extern void func_0203949c(u8 *p);
extern s32 func_020374c0(u8 *p, s32 a);
extern s32 func_02036c04(u8 *p, s32 *a);
extern void func_02026c1c(u8 *p);
extern s32 func_02028194(u8 *p);
extern s32 func_020281a0(u8 *p);
extern void func_02026584(u8 *p);
extern void func_02025e44(u8 *p);
extern void func_02025060(u8 *p, s32 a);
extern void func_020394b8(u8 *p);
extern void func_020267cc(u8 *p);
extern void func_02026768(u8 *p);
extern void func_02029574(u8 *p);
extern s32 func_020f5528(void);
extern void func_ov004_0215c20c(void);
extern void func_ov004_0215c244(s32 a);
extern void func_ov004_0215c1d4(void);
extern void func_0202fda8(u8 *p);
extern void func_0203e978(u8 *p, s32 a);

void func_ov004_02165760(Obj *p) {
    s32 iVar5;
    s32 iVar7;
    u32 uVar6;
    s16 sVar2;
    s8 cVar1;
    u8 cVar2;

    p->unk_484 = 0;
    p->unk_2a0 = p->unk_2a0 - p->unk_484;
    p->unk_3f0 = p->unk_3f0 - p->unk_484;
    p->unk_3fc = p->unk_3fc - p->unk_484;
    p->unk_488 = p->unk_488 + 1;
    if (func_020f550c() != 0) {
        func_020f3ec8((u32) p->unk_484);
    }
    *(T3 *) ((u8 *) p + 0x3b4) = *(T3 *) ((u8 *) p + 0x26c);
    switch (p->unk_464) {
        case 0:
            func_0203949c((u8 *) p);
            iVar7 = func_020374c0((u8 *) p, 0x314);
            iVar5 = func_02036c04((u8 *) p, (s32 *) ((u8 *) p + 0x3b4));
            if (iVar5 < 0x3000) {
                s32 z;
                p->unk_464 = 1;
                z          = 0;
                p->unk_468 = z;
                func_0203e93c((u8 *) p, z, z);
                func_02026c1c((u8 *) p);
            } else {
                s32 k3;
                s32 z;
                iVar5 = func_02028194((u8 *) p);
                k3    = 3;
                if (iVar7 < k3 * iVar5) {
                    p->unk_464         = k3;
                    z                  = 0;
                    p->unk_468         = z;
                    *((u8 *) p + 0x93) = 5;
                    func_0203e93c((u8 *) p, z, 0x8e);
                    func_02026584((u8 *) p);
                }
            }
            break;
        case 1:
            uVar6 = func_020281a0((u8 *) p);
            if (p->unk_3b8 > ((s32) ((((s64) (s32) uVar6) * (s32) 0x300c + 0x800) >> 12))) {
                func_0203e93c((u8 *) p, 0, 0x85);
            } else {
                uVar6 = func_020281a0((u8 *) p);
                if (p->unk_3b8 > ((s32) ((((s64) (s32) uVar6) * (s32) 0x2008 + 0x800) >> 12))) {
                    func_0203e93c((u8 *) p, 0, 0x86);
                } else {
                    func_0203e93c((u8 *) p, 0, 0x87);
                }
            }
            uVar6 = func_020281a0((u8 *) p);
            iVar7 = func_02036c04((u8 *) p, (s32 *) ((u8 *) p + 0x3b4));
            if (iVar7 < ((s32) ((((s64) (s32) uVar6) * (s32) 0x300c + 0x800) >> 12))) {
                *((u8 *) p + 0x93) = 16;
            } else {
                *((u8 *) p + 0x93) = 7;
            }
            p->unk_468 = p->unk_468 + 1;
            if (p->unk_468 > 0x3c) {
                s32 z;
                p->unk_464 = 2;
                z          = 0;
                p->unk_468 = z;
                {
                    s32 *ctr = (s32 *) data_0214fc88;
                    iVar7    = *ctr * 0x10dcd + 1;
                    *ctr     = iVar7;
                }
                if ((u16) (((u32) iVar7 << 16) >> 31) != 0) {
                    uVar6      = func_02028194((u8 *) p);
                    p->unk_46c = ((s32) ((((s64) (s32) uVar6) * (s32) 0x120 + 0x800) >> 12));
                } else {
                    uVar6      = func_02028194((u8 *) p);
                    p->unk_46c = -((s32) ((((s64) (s32) uVar6) * (s32) 0x120 + 0x800) >> 12));
                }
                *((u8 *) p + 0x93) = 5;
                func_0203e93c((u8 *) p, 0, 0x8e);
                func_02025e44((u8 *) p);
            }
            break;
        case 2:
            func_02025060((u8 *) p, p->unk_46c);
            *(T3 *) ((u8 *) p + 0x278) = *(T3 *) ((u8 *) p + 0x26c);
            func_020394b8((u8 *) p);
            func_020374c0((u8 *) p, 0x310);
            *(T3 *) ((u8 *) p + 0x26c) = *(T3 *) ((u8 *) p + 0x278);
            p->unk_468                 = p->unk_468 + 1;
            if (p->unk_468 > 0xf) {
                s32 z              = 0;
                p->unk_464         = z;
                p->unk_468         = z;
                *((u8 *) p + 0x93) = 5;
                func_0203e93c((u8 *) p, z, 0x12);
                func_020267cc((u8 *) p);
            }
            break;
        case 3:
            p->unk_468 = p->unk_468 + 1;
            if (p->unk_468 > 0x1e) {
                s32 z              = 0;
                p->unk_464         = z;
                p->unk_468         = z;
                *((u8 *) p + 0x93) = 5;
                func_0203e93c((u8 *) p, z, 0x12);
                func_020267cc((u8 *) p);
            }
            break;
        case 4:
            func_020374c0((u8 *) p, 0x314);
            break;
    }
    if (p->unk_fc == 0x96) {
        s32 z              = 0;
        p->unk_464         = 4;
        p->unk_468         = z;
        *((u8 *) p + 0x93) = 5;
        func_0203e93c((u8 *) p, z, 0x11);
        func_02026768((u8 *) p);
    }
    if (p->unk_fc <= 200) {
        if (p->unk_fc <= 150) {
            return;
        }
        if (p->unk_a0 != 0) {
            return;
        }
        if (p->unk_a1 != 0) {
            return;
        }
    }
    sVar2 = p->unk_f0;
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
    cVar2 = p->unk_a5;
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
    func_0203e978((u8 *) p, 0x480);
    return;
D1:
    func_0203e978((u8 *) p, 0x481);
    return;
D2:
    func_0203e978((u8 *) p, 0x482);
    return;

L4d:
    func_02029574((u8 *) p);
    if (func_020f5528() == 0) {
        goto Lend;
    }
    cVar1 = p->unk_b7;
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
    func_ov004_0215c20c();
    goto J;
A2:
    func_ov004_0215c244(1);
    goto J;
A3:
    func_ov004_0215c1d4();
J:
    *((u8 *) p + 0xb7) = 0;
Lend:
    func_0202fda8((u8 *) p);
    return;

L4f:
    func_0203e978((u8 *) p, 0x489);
    return;

Ldef:
    func_0202fda8((u8 *) p);
}
