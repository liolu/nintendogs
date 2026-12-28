/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_0210f28c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0215bd68;
extern u32 data_02145530[];
extern u8 data_0214553c[];
extern u8 data_02145548[];
extern u8 data_02145554[];
extern u8 data_027c0bc0[];
extern u8 data_02133e0c[];

extern void func_020eba6c(s32 a);
extern void func_0205f0c0();
extern s32 func_02088784(u8 *a, u8 *b);
extern void func_02088610(u8 *a, u32 b, u32 c);
extern void func_020e9f80(s32 a);
extern s32 func_0207e638(u8 *a);
extern void func_0207e6bc(u32 a, u32 b, u32 c);
extern void func_0208873c(u8 *a);
extern void func_0208096c(u32 a, s32 b);
extern u32 func_0208f224(u32 a, u32 b);
extern void func_0208f350(u32 a);
extern u32 func_0208fa54(u32 a, u32 b, u32 c);
extern void func_0208f738(u32 a, u32 b);
extern void func_0208f774(u32 a, s32 b);
extern void func_0208f724(u32 a, s32 b);
extern void func_0208f4dc(u8 *a, u32 b);

static inline BOOL BitSet(u8 *p, u32 m) {
    return (*(vu32 *) (p + 0xc) & m) ? TRUE : FALSE;
}

void func_020ebd10(void) {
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

    g   = data_0215bd68;
    idx = *(s16 *) (g + 0x180);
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
    rec = g + 0x30 + idx * 0x58;
    b1  = BitSet(rec, 0x10);
    if (b1 == 0) {
        goto P0B;
    }
    b2 = BitSet(rec, 1);
    if (b2 != 0) {
        return;
    }
    *(u32 *) (rec + 0x50) = *(u32 *) (rec + 0x48);
    func_0207e6bc(*(u32 *) (rec + 0x50), data_02145530[idx], *(u32 *) (rec + 0x48) + 0x70);
    func_0208873c(rec);
    func_0208096c(*(u32 *) (rec + 0x50), 10176);
    func_0205f0c0(buf0, 64, data_0214553c, data_02145530[idx], *(u32 *) (rec + 0x4c));
    r = func_0207e638(buf0);
    if (r == 0) {
        return;
    }
    func_020e9f80(r);
    return;
P0B: {
    s32 i12 = idx * 12;
    u8 *g2;
    u8 *p300;
    u8 *p336;
    u32 v5;
    g2   = *(u8 *volatile *) &data_0215bd68;
    p300 = g2 + 0x138;
    v5   = *(u32 *) (p300 + i12);
    p300 = p300 + i12;
    i12  = idx * 12;
    p336 = g2 + 0x15c;
    p336 = p336 + i12;
    func_0205f0c0(buf1, 64, data_02145548, data_02145530[idx], v5);
    *(s32 *) (p300 + 4) = func_0207e638(buf1);
    *(u32 *) (p300 + 8) = func_0208f224(*(u32 *) (p336 + 8), *(u32 *) (p300 + 4));
    func_0208f350(*(u32 *) (p300 + 8));
    *(s16 *) (data_0215bd68 + 2) = idx;
    *(s16 *) data_0215bd68       = 1;
    return;
}
P1: {
    s32 i12           = idx * 12;
    u8 *p336          = g + 0x15c;
    u8 *rp            = p336 + i12;
    *(u32 *) (rp + 4) = func_0208fa54(*(u32 *) (rp + 8), *(u32 *) (p336 + i12), *(u32 *) (g + i12 + 0x140));
    if (*(u32 *) (rp + 4) != 0) {
        u32 c0 = data_027c0bc0[0];
        u32 c1 = data_027c0bc0[1];
        u32 c2 = data_027c0bc0[2];
        func_0208f738(*(u32 *) (rp + 4), (u16) (c0 | (c1 << 5) | (c2 << 10)));
    }
    func_0208f774(*(u32 *) (rp + 4), 0x7fff);
    func_0208f724(*(u32 *) (rp + 4), 3);
    o                   = *(u32 *) (rp + 4);
    *(u16 *) (o + 0x20) = *(u16 *) (o + 0x20) | 8;
    *(u16 *) (o + 0x84) = 0;
    *(u16 *) (o + 0x86) = 0;
    g1                  = data_0215bd68;
    if (*(u32 *) (g1 + 0x2c) != 0) {
        ((void (*)(s32, s32, s32)) * (u32 *) (g1 + 0x2c))(0, idx, *(s16 *) (g1 + idx * 8 + 0x190));
    }
    func_0208f4dc(data_0215bd68 + 4, *(u32 *) (rp + 4));
    *(u32 *) (data_0215bd68 + idx * 4 + 0x184) = 0;
    *(s16 *) (data_0215bd68 + 0x180)           = -1;
    return;
}
LOOP: {
    s16 i    = 0;
    s32 zero = 0;
    do {
        if (*(u32 *) (data_0215bd68 + i * 4 + 0x184) != 0) {
            u8 *gq1;
            u8 *rec;
            u8 *base;
            u32 t;
            u8 *gq2;
            u8 *gq3;
            u8 *pq;
            if (*(u32 *) (data_0215bd68 + i * 12 + 0x160) != 0) {
                func_020eba6c(i);
                *(u32 *) (data_0215bd68 + (u32) i * 4 + 0x184) = 1;
            }
            *(s16 *) (data_0215bd68 + 0x180) = i;
            *(s16 *) data_0215bd68           = 0;
            gq1                              = data_0215bd68;
            rec                              = gq1 + 0x30 + i * 0x58;
            base                             = data_02133e0c + *(s16 *) (gq1 + i * 8 + 0x190) * 168;
            *(u32 *) (rec + 0x4c)            = *(u32 *) (base + *(u8 *) (gq1 + i * 8 + 0x193) * 4 + 0x90);
            func_0205f0c0(buf2, 64, data_02145554, *(u32 *) (rec + 0x4c));
            if (func_02088784(rec, buf2) != 0) {
                func_02088610(rec, *(u32 *) (rec + 0x48) + 0x70, *(u32 *) (rec + 0x28) - *(u32 *) (rec + 0x24));
            }
            gq2                             = data_0215bd68;
            t                               = *(u8 *) (gq2 + i * 8 + 0x193);
            *(u32 *) (gq2 + i * 12 + 0x138) = *(u32 *) (base + t * 4 + 0x9c);
            gq3                             = data_0215bd68;
            pq                              = gq3 + 0x15c;
            *(u32 *) (pq + i * 12)          = *(u32 *) (gq3 + i * 8 + 0x194);
            *(u32 *) (pq + i * 12 + 4)      = zero;
            i                               = 3;
        }
        i = (s16) (i + 1);
    } while (i < 3);
    return;
}
}
