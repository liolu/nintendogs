/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0216334c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0xa];
    u16 unk_0a;
    u8 pad_c[0xad];
    s8 unk_b9;
    s8 unk_ba;
    u8 pad_bb[0x9];
    u8 unk_c4;
    u8 pad_c5[0x9];
    s8 unk_ce;
    u8 pad_cf[0x21];
    s16 unk_f0;
    u8 pad_f2[0x1ae];
    s32 unk_2a0;
    u8 pad_2a4[0x138];
    s32 unk_3dc;
    u8 pad_3e0[0x34];
    s32 unk_414;
    u8 pad_418[0x8];
    s32 unk_420;
    u8 pad_424[0x64];
    s32 unk_488;
    s32 unk_48c;
    s32 unk_490;
    u8 pad_494[0x14];
    s32 unk_4a8;
    s32 unk_4ac;
} Obj;

typedef struct {
    u32 w[3];
} T3;

extern void func_0203e280(u8 *p, s32 a, s32 b);
extern s32 func_020e2e1c(void);
extern void func_020e17d8(u32 a);
extern void func_02038edc(u8 *p);
extern s32 func_02036fbc(u8 *p, s32 a);
extern s32 func_020366bc(u8 *p, s32 *a);
extern void func_02026b54(u8 *p);
extern s32 func_020280ec(u8 *p);
extern s32 func_020280f8(u8 *p);
extern void func_020264bc(u8 *p);
extern void func_02025d7c(u8 *p);
extern void func_02024f98(u8 *p, s32 a);
extern void func_02038ef8(u8 *p);
extern void func_02026704(u8 *p);
extern void func_020266a0(u8 *p);
extern void func_02029204(u8 *p);
extern s32 func_020e2e38(void);
extern void func_ov003_02157f0c(void);
extern void func_ov003_02157f44(s32 a);
extern void func_ov003_02157ed4(void);
extern void func_0202f91c(u8 *p);
extern void func_0203e2b8(u8 *p, s32 a);

void func_ov003_021613bc(Obj *p) {
    s32 iVar5;
    s32 iVar7;
    u32 uVar6;
    s16 sVar2;
    s8 cVar1;
    u8 cVar2;

    p->unk_4a8 = 0;
    p->unk_2a0 = p->unk_2a0 - p->unk_4a8;
    p->unk_414 = p->unk_414 - p->unk_4a8;
    p->unk_420 = p->unk_420 - p->unk_4a8;
    p->unk_4ac = p->unk_4ac + 1;
    if (func_020e2e1c() != 0) {
        func_020e17d8((u32) p->unk_4a8);
    }
    *(T3 *) ((u8 *) p + 0x3d8) = *(T3 *) ((u8 *) p + 0x26c);
    switch (p->unk_488) {
        case 0:
            func_02038edc((u8 *) p);
            iVar7 = func_02036fbc((u8 *) p, 0x314);
            iVar5 = func_020366bc((u8 *) p, (s32 *) ((u8 *) p + 0x3d8));
            if (iVar5 < 0x3000) {
                s32 z;
                p->unk_488 = 1;
                z          = 0;
                p->unk_48c = z;
                func_0203e280((u8 *) p, z, z);
                func_02026b54((u8 *) p);
            } else {
                s32 k3;
                s32 z;
                iVar5 = func_020280ec((u8 *) p);
                k3    = 3;
                if (iVar7 < k3 * iVar5) {
                    p->unk_488         = k3;
                    z                  = 0;
                    p->unk_48c         = z;
                    *((u8 *) p + 0xac) = 5;
                    func_0203e280((u8 *) p, z, 0x8e);
                    func_020264bc((u8 *) p);
                }
            }
            break;
        case 1:
            uVar6 = func_020280f8((u8 *) p);
            if (p->unk_3dc > ((s32) ((((s64) (s32) uVar6) * (s32) 0x300c + 0x800) >> 12))) {
                func_0203e280((u8 *) p, 0, 0x85);
            } else {
                uVar6 = func_020280f8((u8 *) p);
                if (p->unk_3dc > ((s32) ((((s64) (s32) uVar6) * (s32) 0x2008 + 0x800) >> 12))) {
                    func_0203e280((u8 *) p, 0, 0x86);
                } else {
                    func_0203e280((u8 *) p, 0, 0x87);
                }
            }
            uVar6 = func_020280f8((u8 *) p);
            iVar7 = func_020366bc((u8 *) p, (s32 *) ((u8 *) p + 0x3d8));
            if (iVar7 < ((s32) ((((s64) (s32) uVar6) * (s32) 0x300c + 0x800) >> 12))) {
                *((u8 *) p + 0xac) = 16;
            } else {
                *((u8 *) p + 0xac) = 7;
            }
            p->unk_48c = p->unk_48c + 1;
            if (p->unk_48c > 0x3c) {
                s32 z;
                p->unk_488 = 2;
                z          = 0;
                p->unk_48c = z;
                {
                    s32 *ctr = (s32 *) data_0214b484;
                    iVar7    = *ctr * 0x10dcd + 1;
                    *ctr     = iVar7;
                }
                if ((u16) (((u32) iVar7 << 16) >> 31) != 0) {
                    uVar6      = func_020280ec((u8 *) p);
                    p->unk_490 = ((s32) ((((s64) (s32) uVar6) * (s32) 0x120 + 0x800) >> 12));
                } else {
                    uVar6      = func_020280ec((u8 *) p);
                    p->unk_490 = -((s32) ((((s64) (s32) uVar6) * (s32) 0x120 + 0x800) >> 12));
                }
                *((u8 *) p + 0xac) = 5;
                func_0203e280((u8 *) p, 0, 0x8e);
                func_02025d7c((u8 *) p);
            }
            break;
        case 2:
            func_02024f98((u8 *) p, p->unk_490);
            *(T3 *) ((u8 *) p + 0x278) = *(T3 *) ((u8 *) p + 0x26c);
            func_02038ef8((u8 *) p);
            func_02036fbc((u8 *) p, 0x310);
            *(T3 *) ((u8 *) p + 0x26c) = *(T3 *) ((u8 *) p + 0x278);
            p->unk_48c                 = p->unk_48c + 1;
            if (p->unk_48c > 0xf) {
                s32 z              = 0;
                p->unk_488         = z;
                p->unk_48c         = z;
                *((u8 *) p + 0xac) = 5;
                func_0203e280((u8 *) p, z, 0x12);
                func_02026704((u8 *) p);
            }
            break;
        case 3:
            p->unk_48c = p->unk_48c + 1;
            if (p->unk_48c > 0x1e) {
                s32 z              = 0;
                p->unk_488         = z;
                p->unk_48c         = z;
                *((u8 *) p + 0xac) = 5;
                func_0203e280((u8 *) p, z, 0x12);
                func_02026704((u8 *) p);
            }
            break;
        case 4:
            func_02036fbc((u8 *) p, 0x314);
            break;
    }
    if ((*(u16 *) ((u8 *) p + 0x10a)) == 0x96) {
        s32 z              = 0;
        p->unk_488         = 4;
        p->unk_48c         = z;
        *((u8 *) p + 0xac) = 5;
        func_0203e280((u8 *) p, z, 0x11);
        func_020266a0((u8 *) p);
    }
    if ((*(u16 *) ((u8 *) p + 0x10a)) <= 200) {
        if ((*(u16 *) ((u8 *) p + 0x10a)) <= 150) {
            return;
        }
        if (p->unk_b9 != 0) {
            return;
        }
        if (p->unk_ba != 0) {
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
    cVar2 = p->unk_c4;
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
    func_0203e2b8((u8 *) p, 0x47f);
    return;
D1:
    func_0203e2b8((u8 *) p, 0x480);
    return;
D2:
    func_0203e2b8((u8 *) p, 0x481);
    return;

L4d:
    func_02029204((u8 *) p);
    if (func_020e2e38() == 0) {
        goto Lend;
    }
    cVar1 = p->unk_ce;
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
    func_ov003_02157f0c();
    goto J;
A2:
    func_ov003_02157f44(1);
    goto J;
A3:
    func_ov003_02157ed4();
J:
    *((u8 *) p + 0xce) = 0;
Lend:
    func_0202f91c((u8 *) p);
    return;

L4f:
    func_0203e2b8((u8 *) p, 0x488);
    return;

Ldef:
    func_0202f91c((u8 *) p);
}
