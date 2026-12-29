/* compiler: 1.2/b56 */
/* func_0203b794 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef void (*StateFn)(u8 *p);

static inline u8 SwapByte(vu8 *p, u32 v) {
    u8 old;
    asm { swpb old, v, [p] }
    return old;
}

static inline void SwapR0(vu8 *p, u32 v) {
    asm { swpb r0, v, [p] }
}

static inline void SwapR1(vu8 *p, u32 v) {
    asm { swpb r1, v, [p] }
}

static inline void SwapR2(vu8 *p, u32 v) {
    asm { swpb r2, v, [p] }
}

extern s32 data_021377bc[];
extern u8 data_0214b484[];
extern s8 data_02139cd7[];
extern s32 data_021386c4[];
extern StateFn data_021345b4[];
extern s8 data_021340c4[];
extern u8 data_02133be0[];
extern u8 data_02133be2[];

void func_0203b234(u8 *p) {
    s32 i;
    s32 st;
    s32 ea;
    s32 bv;
    s32 t;
    s32 uVar5;
    s8 *ap;
    u8 *bp;

    if (*(s16 *) (p + 0xea) == *(s16 *) (p + 0xe8)) {
        return;
    }
    *(u16 *) (p + 0x10a) = 0;
    i                    = 0;
    do {
        *(s32 *) (p + i * 4 + 0x488) = 0;
        i                            = (s16) (i + 1);
    } while (i < 8);
    *(s16 *) (p + 0xec) = *(s16 *) (p + 0xea);
    *(s16 *) (p + 0xea) = *(s16 *) (p + 0xe8);
    st                  = *(s16 *) (p + 0xf0);
    bv                  = 0;
    if (st > 12 && st < 111) {
        bv = 1;
    }
    if (bv != 0) {
        u32 uVar2 = (u16) (st - 12);
        s32 a     = *(u8 *) (p + 0xc4);
        if (uVar2 < 79) {
            goto LA;
        }
        if (uVar2 < 99) {
            t = a * 10 + data_021377bc[79];
            goto LB;
        }
    LA:
        t = a * 10 + data_021377bc[uVar2];
    LB:
        if (t != 0 && *(s16 *) (p + 0xec) == *(s16 *) (t + 8)) {
            SwapR1((vu8 *) (p + 0xbe), 0);
            *(u16 *) (p + 0x120) = 0;
            *(s16 *) (p + 0xf0)  = 111;
            SwapR2((vu8 *) (p + 0xc4), 0);
            SwapR2((vu8 *) (p + 0xc5), 0);
            if (*(s8 *) (p + 0x88) == *(s8 *) (*(u8 **) data_0214b484 + 12) && *(u8 *) (t + 4) == 0) {
                s32 ss = *(s16 *) (p + 0xf0);
                s32 f1;
                uVar5 = (u8) (s16) data_021386c4[data_02139cd7[*(s16 *) (p + 0x150) * 8]];
                if (ss >= 4 && ss <= 8) {
                    f1 = 1;
                    goto J1;
                }
                if (ss == 87) {
                    f1 = 1;
                    goto J1;
                }
                ea = *(s16 *) (p + 0xe8);
                if (ea >= 15 && ea <= 75) {
                    f1 = 1;
                    goto J1;
                }
                if (ea >= 281 && ea <= 316) {
                    f1 = 1;
                    goto J1;
                }
                f1 = 0;
            J1:
                if (f1) {
                    ss = 0;
                } else {
                    ea = *(s16 *) (p + 0xe8);
                    if (ea >= 0x477 && ea <= 0x47d) {
                        ss = 0;
                    } else if (ea >= 0x4c6 && ea <= 0x4c9) {
                        ss = 0;
                    } else if (ss == 83) {
                        ss = 0;
                    } else if (ss == 84) {
                        ss = 0;
                    } else {
                        ss = 1;
                    }
                }
                if (ss) {
                    SwapR0((vu8 *) (p + 0xbe), 0);
                    *(u16 *) (p + 0x120) = 0;
                    *(s16 *) (p + 0xf0)  = 11;
                    SwapR0((vu8 *) (p + 0xc4), uVar5);
                }
                *(u16 *) (p + 0x146) = 10;
            }
        }
    }
    *(u16 *) (p + 0x154) = 0;
    *(u16 *) (p + 0x156) = 0;
    SwapR2((vu8 *) (p + 0xa8), 0);
    SwapR2((vu8 *) (p + 0xa9), 0);
    SwapR2((vu8 *) (p + 0xaa), 0);
    SwapR2((vu8 *) (p + 0xab), 0);
    SwapR2((vu8 *) (p + 0xac), 0);
    SwapR2((vu8 *) (p + 0xb0), 0);
    SwapR2((vu8 *) (p + 0xb1), 0);
    SwapR2((vu8 *) (p + 0xb2), 0);
    SwapR2((vu8 *) (p + 0xb7), 0);
    *(u16 *) (p + 0x108) = 0;
    *(s32 *) (p + 0x25c) = -0xfc;
    SwapR0((vu8 *) (p + 0xbf), 0);
    SwapR0((vu8 *) (p + 0xc6), 0);
    *(s32 *) (p + 0x188) = 0;
    SwapR0((vu8 *) (p + 0xa2), 0);

    {
        s32 b2;
        s32 eb;
        s32 ee;
        eb = *(s16 *) (p + 0xe8);
        if (eb >= 0 && eb <= 227) {
            b2 = 1;
            goto K1;
        }
        b2 = 0;
    K1:
        if (b2 != 0) {
            b2 = 1;
            goto KE;
        }
        if (eb < 792 || eb > 827) {
            goto KZ;
        }
        ee = *(s16 *) (p + 0xec);
        if (ee >= 0 && ee <= 227) {
            b2 = 1;
            goto K2;
        }
        b2 = 0;
    K2:
        if (b2 != 0) {
            b2 = 1;
            goto KE;
        }
    KZ:
        b2 = 0;
    KE:
        if (b2 == 0) {
            SwapR0((vu8 *) (p + 0xa5), *(s8 *) (p + 0xa4));
        }
    }
    (data_021345b4[*(s16 *) (p + 0xe8)])(p);
    *(s16 *) (p + 0xfc) = *(s16 *) (p + 0x150);
    ap                  = data_021340c4;
    bp                  = data_02133be0;
    SwapR0((vu8 *) (p + 0xad), *(s8 *) (p + 0xac));
    ea = *(s16 *) (p + 0xe8);
    {
        s32 idx = ap[ea];
        s32 t3  = *(s16 *) (bp + idx * 8);
        s32 hit;
        if (t3 < 0) {
            goto BODY;
        }
        if (*(s16 *) (*(s32 *) (p + 0x9e4) + 0x1e) >= 10000) {
            hit = 1;
            goto JH;
        }
        hit = (*(s16 *) (*(s32 *) (p + 0x9e4) + 0x20) >= 10000);
    JH:
        if (hit != 0) {
            goto SKIP;
        }
    BODY: {
        s32 v = (s16) (t3 + *(s16 *) (*(s32 *) (p + 0x9e4) + 0x18));
        SwapR0((vu8 *) (p + 0x8b), 1);
        if (v < 0) {
            v = 0;
        }
        if (v > 10000) {
            v = 10000;
        }
        *(s16 *) (*(s32 *) (p + 0x9e4) + 0x18) = v;
    }
    SKIP:;
    }
    {
        s32 idx2 = data_021340c4[*(s16 *) (p + 0xe8)];
        s32 t4   = *(s16 *) (data_02133be2 + idx2 * 8);
        s32 v2   = (s16) (t4 + *(s16 *) (*(s32 *) (p + 0x9e4) + 0x1a));
        SwapR0((vu8 *) (p + 0x8b), 1);
        if (v2 < 0) {
            v2 = 0;
        }
        if (v2 > 10000) {
            v2 = 10000;
        }
        *(s16 *) (*(s32 *) (p + 0x9e4) + 0x1a) = v2;
    }
}
