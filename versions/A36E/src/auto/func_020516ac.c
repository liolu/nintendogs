/* compiler: 1.2/base */
/* func_02051ae0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x2];
    s8 unk_8b;
    u8 unk_8c[0x3f8];
    s32 unk_484;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x2];
    s8 unk_8b;
    u8 unk_8c[0x5e];
    s16 unk_ea;
} Obj;

extern s32 func_02027700(u8 *p1, u8 *p2);
extern s32 func_02036178(u8 *p);
extern u32 func_02044588(void);
extern s32 func_0202f97c(u8 *p);
extern void func_02035ef8(u8 *p);
extern void func_0203e4e8(u8 *p, s32 a);
extern s32 func_02027884(u8 *p, s32 a);
extern void func_02035eec(u8 *p, s32 a);
extern void func_0202706c(u8 *p, s32 a);

/* LCG tick: state = state * 0x10dcd + 1; value = bit 15 of the low half */
/* LCG tick: value = (low half * 3) >> 16 (0, 1 or 2) */

s32 func_020516ac(Unk1 *p1, Obj *p2) {
    s32 v;
    s32 r4;
    u32 nv;
    u32 *P;
    s32 cv;
    s32 kk;

    if (p2->unk_ea == 0x293) {
        goto L158;
    }
    if (p2->unk_ea == 0x294) {
        goto L518;
    }

    v = func_02027700((u8 *) p1, (u8 *) p2);
    if (v == -1) {
        goto L128;
    }
    if (v == 0) {
        goto L10c;
    }
    if (v != 1) {
        goto L75c;
    }
    r4 = func_02036178((u8 *) p1);
    if ((func_02044588() & 0x20) == 0) {
        return func_0202f97c((u8 *) p1);
    }
    if (r4 == 0) {
        return 0;
    }
    do {
        P  = ((u32 *) data_0214b904);
        nv = *P * 0x10dcd + 1;
        *P = nv;
        v  = (u16) (((u32) (nv << 16)) >> 31);
    } while (0);
    if (v == 0) {
        goto L0c4;
    }
    if (v != 1) {
        goto L0fc;
    }
    goto L0e0;
L0c4:
    func_0203e4e8((u8 *) p1, 0x2cd);
    return 1;
L0e0:
    func_0203e4e8((u8 *) p1, 0x2ce);
    return 1;
    /* 0xfc */
L0fc:
    return 0;
L10c:
    func_02035ef8((u8 *) p1);
    return func_0202f97c((u8 *) p1);
L128:
    kk = p1->unk_88;
    func_02035eec((u8 *) p2, (s16) kk);
    func_0202706c((u8 *) p2, 17);
    return 1;

L158:
    v = func_02027700((u8 *) p1, (u8 *) p2);
    if (v == -1) {
        goto L3b0;
    }
    if (v == 0) {
        goto L3b0;
    }
    if (v != 1) {
        goto L75c;
    }
    do {
        P  = ((u32 *) data_0214b904);
        nv = *P * 0x10dcd + 1;
        *P = nv;
        v  = (u16) ((((u32) (u16) nv) * 3u) >> 16);
    } while (0);
    if (v == 0) {
        goto L1c8;
    }
    if (v == 1) {
        goto L234;
    }
    if (v != 2) {
        goto L75c;
    }
    goto L2f8;
L1c8:
    r4 = func_02036178((u8 *) p1);
    if ((func_02044588() & 0x10) == 0) {
        return func_0202f97c((u8 *) p1);
    }
    if (r4 == 0) {
        return 0;
    }
    p1->unk_484 = func_02027884((u8 *) p1, r4);
    func_0203e4e8((u8 *) p1, 0x295);
    return 1;
L234:
    r4 = func_02036178((u8 *) p1);
    if ((func_02044588() & 0x20) == 0) {
        return func_0202f97c((u8 *) p1);
    }
    if (r4 == 0) {
        return 0;
    }
    do {
        P  = ((u32 *) data_0214b904);
        nv = *P * 0x10dcd + 1;
        *P = nv;
        v  = (u16) (((u32) (nv << 16)) >> 31);
    } while (0);
    if (v == 0) {
        goto L2b0;
    }
    if (v != 1) {
        goto L2e8;
    }
    goto L2cc;
L2b0:
    func_0203e4e8((u8 *) p1, 0x2cd);
    return 1;
L2cc:
    func_0203e4e8((u8 *) p1, 0x2ce);
    return 1;
L2e8:
    return 0;
L2f8:
    if ((func_02044588() & 0x80) == 0) {
        return func_0202f97c((u8 *) p1);
    }
    cv = p1->unk_8b;
    if ((u8) (s8) (cv - 4) <= 1) {
        goto L350;
    }
    cv = p2->unk_8b;
    if ((u8) (s8) (cv - 4) > 1) {
        goto L360;
    }
L350:
    return 0;
L360:
    kk = p2->unk_88;
    func_02035eec((u8 *) p1, (s16) kk);
    func_0203e4e8((u8 *) p1, 0x26e);
    kk = p1->unk_88;
    func_02035eec((u8 *) p2, (s16) kk);
    func_0202706c((u8 *) p2, 23);
    return 1;

L3b0:
    do {
        P  = ((u32 *) data_0214b904);
        nv = *P * 0x10dcd + 1;
        *P = nv;
        v  = (u16) ((((u32) (u16) nv) * 3u) >> 16);
    } while (0);
    if (v == 0) {
        goto L400;
    }
    if (v == 1) {
        goto L430;
    }
    if (v != 2) {
        goto L75c;
    }
    goto L460;
L400:
    kk = p1->unk_88;
    func_02035eec((u8 *) p2, (s16) kk);
    func_0202706c((u8 *) p2, 15);
    return 1;
L430:
    kk = p1->unk_88;
    func_02035eec((u8 *) p2, (s16) kk);
    func_0202706c((u8 *) p2, 17);
    return 1;
L460:
    if ((func_02044588() & 0x80) == 0) {
        return func_0202f97c((u8 *) p1);
    }
    cv = p1->unk_8b;
    if ((u8) (s8) (cv - 4) <= 1) {
        goto L4b8;
    }
    cv = p2->unk_8b;
    if ((u8) (s8) (cv - 4) > 1) {
        goto L4c8;
    }
L4b8:
    return 0;
L4c8:
    kk = p2->unk_88;
    func_02035eec((u8 *) p1, (s16) kk);
    func_0203e4e8((u8 *) p1, 0x272);
    kk = p1->unk_88;
    func_02035eec((u8 *) p2, (s16) kk);
    func_0202706c((u8 *) p2, 21);
    return 1;

L518:
    v = func_02027700((u8 *) p1, (u8 *) p2);
    if (v == -1) {
        goto L72c;
    }
    if (v == 0) {
        goto L5fc;
    }
    if (v != 1) {
        goto L75c;
    }
    r4 = func_02036178((u8 *) p1);
    if ((func_02044588() & 0x20) == 0) {
        return func_0202f97c((u8 *) p1);
    }
    if (r4 == 0) {
        return 0;
    }
    do {
        P  = ((u32 *) data_0214b904);
        nv = *P * 0x10dcd + 1;
        *P = nv;
        v  = (u16) (((u32) (nv << 16)) >> 31);
    } while (0);
    if (v == 0) {
        goto L5b4;
    }
    if (v != 1) {
        goto L5ec;
    }
    goto L5d0;
L5b4:
    func_0203e4e8((u8 *) p1, 0x2cd);
    return 1;
L5d0:
    func_0203e4e8((u8 *) p1, 0x2ce);
    return 1;
L5ec:
    return 0;
L5fc:
    do {
        P  = ((u32 *) data_0214b904);
        nv = *P * 0x10dcd + 1;
        *P = nv;
        v  = (u16) (((u32) (nv << 16)) >> 31);
    } while (0);
    if (v == 0) {
        goto L638;
    }
    if (v != 1) {
        goto L72c;
    }
    goto L6fc;
L638:
    r4 = func_02036178((u8 *) p1);
    if ((func_02044588() & 0x20) == 0) {
        return func_0202f97c((u8 *) p1);
    }
    if (r4 == 0) {
        return 0;
    }
    do {
        P  = ((u32 *) data_0214b904);
        nv = *P * 0x10dcd + 1;
        *P = nv;
        v  = (u16) (((u32) (nv << 16)) >> 31);
    } while (0);
    if (v == 0) {
        goto L6b4;
    }
    if (v != 1) {
        goto L6ec;
    }
    goto L6d0;
L6b4:
    func_0203e4e8((u8 *) p1, 0x2cd);
    return 1;
L6d0:
    func_0203e4e8((u8 *) p1, 0x2ce);
    return 1;
L6ec:
    return 0;
L6fc:
    kk = p1->unk_88;
    func_02035eec((u8 *) p2, (s16) kk);
    func_0202706c((u8 *) p2, 17);
    return 1;
L72c:
    kk = p1->unk_88;
    func_02035eec((u8 *) p2, (s16) kk);
    func_0202706c((u8 *) p2, 17);
    return 1;
L75c:
    return 0;
}
