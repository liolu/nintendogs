/* compiler: 1.2/base */
/* func_020eba24 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154ca0;
extern u32 data_021449c0[];
extern u8 data_021449cc[];
extern u8 data_021449d8[];
extern u8 data_021449e4[];
extern u8 data_027c0460[];
extern u8 data_0212de78[];

extern void func_020d9494(s32 a);
extern void func_0205e950();
extern s32 func_0208b744(u8 *a, u8 *b);
extern void func_0208b5f8(u8 *a, u32 b, u32 c);
extern void func_020d79a8(s32 a);
extern s32 func_0207e718(u8 *a);
extern void func_0207e79c(u32 a, u32 b, u32 c);
extern void func_0208b6fc(u8 *a);
extern void func_02080858(u32 a, s32 b);
extern u32 func_020c4c38(u32 a, u32 b);
extern void func_020c4d64(u32 a);
extern u32 func_020c5468(u32 a, u32 b, u32 c);
extern void func_020c514c(u32 a, u32 b);
extern void func_020c5188(u32 a, s32 b);
extern void func_020c5138(u32 a, s32 b);
extern void func_020c4ef0(u8 *a, u32 b);

static inline BOOL BitSet(u8 *p, u32 m) {
    return (*(vu32 *) (p + 0xc) & m) ? TRUE : FALSE;
}

void func_020d9738(void) {
    u8 *g;
    u8 *rec;
    u8 *g1;
    s16 idx;
    s32 b1;
    s32 b2;
    s32 r;
    u32 o;
    u8 buf0[64];
    u8 buf1[64];
    u8 buf2[64];

    g   = data_02154ca0;
    idx = *(s16 *) (g + 0x174);
    if (idx < 0) {
        goto LOOP;
    }
    if (*(s16 *) g == 0) {
        goto P0;
    }
    if (*(s16 *) g == 1) {
        goto P1;
    }
    return;
P0:
    rec = g + 0x30 + idx * 84;
    b1  = BitSet(rec, 0x10);
    if (b1 == 0) {
        goto P0B;
    }
    b2 = BitSet(rec, 1);
    if (b2 != 0) {
        return;
    }
    *(u32 *) (rec + 0x4c) = *(u32 *) (rec + 0x44);
    func_0207e79c(*(u32 *) (rec + 0x4c), data_021449c0[idx], *(u32 *) (rec + 0x44) + 96);
    func_0208b6fc(rec);
    func_02080858(*(u32 *) (rec + 0x4c), 10176);
    func_0205e950(buf0, 64, data_021449cc, data_021449c0[idx], *(u32 *) (rec + 0x48));
    r = func_0207e718(buf0);
    if (r == 0) {
        return;
    }
    func_020d79a8(r);
    return;
P0B: {
    s32 i12 = idx * 12;
    u8 *g2;
    u8 *p300;
    u8 *p336;
    u32 v5;
    g2   = *(u8 *volatile *) &data_02154ca0;
    p300 = g2 + 300;
    v5   = *(u32 *) (p300 + i12);
    p300 = p300 + i12;
    i12  = idx * 12;
    p336 = g2 + 336;
    p336 = p336 + i12;
    func_0205e950(buf1, 64, data_021449d8, data_021449c0[idx], v5);
    *(s32 *) (p300 + 4) = func_0207e718(buf1);
    *(u32 *) (p300 + 8) = func_020c4c38(*(u32 *) (p336 + 8), *(u32 *) (p300 + 4));
    func_020c4d64(*(u32 *) (p300 + 8));
    *(s16 *) (data_02154ca0 + 2) = idx;
    *(s16 *) data_02154ca0       = 1;
    return;
}
P1: {
    s32 i12           = idx * 12;
    u8 *p336          = g + 336;
    u8 *rp            = p336 + i12;
    *(u32 *) (rp + 4) = func_020c5468(*(u32 *) (rp + 8), *(u32 *) (p336 + i12), *(u32 *) (g + i12 + 0x134));
    if (*(u32 *) (rp + 4) != 0) {
        u32 c0 = data_027c0460[0];
        u32 c1 = data_027c0460[1];
        u32 c2 = data_027c0460[2];
        func_020c514c(*(u32 *) (rp + 4), (u16) (c0 | (c1 << 5) | (c2 << 10)));
    }
    func_020c5188(*(u32 *) (rp + 4), 0x7fff);
    func_020c5138(*(u32 *) (rp + 4), 3);
    o                   = *(u32 *) (rp + 4);
    *(u16 *) (o + 0x20) = *(u16 *) (o + 0x20) | 8;
    *(u16 *) (o + 0x84) = 0;
    *(u16 *) (o + 0x86) = 0;
    g1                  = data_02154ca0;
    if (*(u32 *) (g1 + 0x2c) != 0) {
        ((void (*)(s32, s32, s32)) * (u32 *) (g1 + 0x2c))(0, idx, *(s16 *) (g1 + idx * 8 + 0x184));
    }
    func_020c4ef0(data_02154ca0 + 4, *(u32 *) (rp + 4));
    *(u32 *) (data_02154ca0 + idx * 4 + 0x178) = 0;
    *(s16 *) (data_02154ca0 + 0x174)           = -1;
    return;
}
LOOP: {
    s16 i    = 0;
    s32 zero = 0;
    do {
        if (*(u32 *) (data_02154ca0 + i * 4 + 0x178) != 0) {
            u8 *gq1;
            u8 *rec;
            u8 *base;
            u32 t;
            u8 *gq2;
            u8 *gq3;
            u8 *pq;
            if (*(u32 *) (data_02154ca0 + i * 12 + 0x154) != 0) {
                func_020d9494(i);
                *(u32 *) (data_02154ca0 + (u32) i * 4 + 0x178) = 1;
            }
            *(s16 *) (data_02154ca0 + 0x174) = i;
            *(s16 *) data_02154ca0           = 0;
            gq1                              = data_02154ca0;
            rec                              = gq1 + 0x30 + i * 84;
            base                             = data_0212de78 + *(s16 *) (gq1 + i * 8 + 0x184) * 0x94;
            *(u32 *) (rec + 0x48)            = *(u32 *) (base + *(u8 *) (gq1 + i * 8 + 0x187) * 4 + 0x7c);
            func_0205e950(buf2, 64, data_021449e4, *(u32 *) (rec + 0x48));
            if (func_0208b744(rec, buf2) != 0) {
                func_0208b5f8(rec, *(u32 *) (rec + 0x44) + 96, *(u32 *) (rec + 0x24) - *(u32 *) (rec + 0x20));
            }
            gq2                             = data_02154ca0;
            t                               = *(u8 *) (gq2 + i * 8 + 0x187);
            *(u32 *) (gq2 + i * 12 + 0x12c) = *(u32 *) (base + t * 4 + 0x88);
            gq3                             = data_02154ca0;
            pq                              = gq3 + 336;
            *(u32 *) (pq + i * 12)          = *(u32 *) (gq3 + i * 8 + 0x188);
            *(u32 *) (pq + i * 12 + 4)      = zero;
            i                               = 3;
        }
        i = (s16) (i + 1);
    } while (i < 3);
    return;
}
}
