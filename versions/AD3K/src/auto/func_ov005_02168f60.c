/* compiler: 1.2/base */
/* func_ov005_02166060_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Unk6;

typedef struct {
    u8 unk_00[0x18];
    u8 *unk_18;
    u8 unk_1c[0x4];
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
} Unk5;

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Unk4;

typedef struct {
    u8 unk_00[0x1c];
    s16 unk_1c;
    u8 unk_1e[0x2];
    u8 *unk_20;
} Unk3;

typedef struct {
    u8 unk_00[0x86];
    s16 unk_86;
    s16 unk_88;
} Unk2;

typedef struct {
    u8 unk_00[0x84];
    u16 unk_84;
} Unk1;

typedef struct {
    u8 unk_00[0x1c];
    u8 *unk_1c;
    u8 unk_20[0x7c];
    s16 unk_9c;
    u8 unk_9e[0x22];
    s32 unk_c0;
    u8 unk_c4[0x10];
    s32 unk_d4;
    s32 unk_d8;
    s32 unk_dc;
    s32 unk_e0;
    s32 unk_e4;
    s32 unk_e8;
    u8 unk_ec[0x128];
    u8 *unk_214;
} Obj;

typedef struct {
    s32 w[3];
} V3;

extern s32 func_0203fd70(s32 a);
extern s32 func_01ffd77c(s32 a);
extern s32 func_02023200(s32 a);
extern void func_02022738(s32 a, void *b, s32 c, s32 d);
extern void func_01ffdde8(s32 a, void *b, void *c, void *d);
extern void func_020ac170(s32 a, void *b, void *c, void *d);
extern void func_0209e684(void *a, s32 b);
extern void func_020bf49c(void *a, void *b);
extern void func_020da138(void *a, void *b, s32 c);
extern s32 func_ov005_021676d8(void *a, void *b);
extern void func_ov005_0216755c(void);
extern void func_0209e280(void *a, s32 b);
extern s32 func_02073974(s32 a, s32 b);
extern void func_020736bc(s32 a, s32 b, s32 c);
extern void func_02006714(void *a, void *b, void *c, void *d, void *e);
extern void func_020a1cf0(s32 n, void *v);

void func_ov005_02168f60(Obj *p) {
    s32 stk[32];
    s32 fl;
    Unk3 *r9;
    s32 r8;
    u8 *pA;
    u8 *pB;
    s32 X;
    s32 Y;
    s32 t;
    s32 c0;
    s32 v0;

    r9 = (Unk3 *) (p->unk_214);
    func_0203fd70(p->unk_9c);
    r8            = func_01ffd77c(*(s16 *) (u8 *) r9);
    stk[(10) - 1] = 4096;
    stk[(8) - 1]  = 0;
    stk[(9) - 1]  = 0;
    func_02022738(r8, &stk[(11) - 1], 4096, 0);
    t = (s32) (((s64) data_ov005_0216ad98 * func_02023200(r8) + 0x800) >> 12);
    func_01ffdde8(t, &stk[(8) - 1], &stk[(11) - 1], &stk[(5) - 1]);
    func_020ac170(func_0203fd70(0), (u8 *) p + 0xbc, &stk[(5) - 1], &stk[(8) - 1]);
    {
        s32 rv0 = func_02023200(func_01ffd77c(*(s16 *) p->unk_214));
        s32 e9  = data_ov005_0216ad9c;
        v0      = (s32) (((s64) e9 * rv0 + 0x800) >> 12);
    }
    c0 = p->unk_c0;
    if (c0 < v0) {
        p->unk_c0 = (s32) (((s64) data_ov005_0216ad9c * func_02023200(func_01ffd77c(*(s16 *) p->unk_214)) + 0x800) >> 12);
    }
    if (((Unk1 *) data_0215ca54)->unk_84 & 2) {
        func_0209e684((u8 *) p + 400, 5);
    }
    {
        Unk2 *g = (Unk2 *) (data_0215ca54);
        s32 a   = g->unk_86;
        s32 b   = g->unk_88 + 96;
        X       = (a << 12) / 127;
        Y       = (b << 12) / 192;
    }
    func_020bf49c((u8 *) p, (u8 *) p + 200);
    stk[(15) - 1] = 0;
    stk[(16) - 1] = 0;
    stk[(14) - 1] = 4096;
    func_020da138((u8 *) p + 200, &stk[(14) - 1], 0xc000);
    {
        s32 kf = data_ov005_0216ae08;
        s32 x2 = (s32) (((s64) kf * X + 0x800) >> 12) + 737280;
        t      = x2;
    }
    stk[(16) - 1] = 4096;
    stk[(14) - 1] = 0;
    stk[(15) - 1] = 0;
    func_020da138((u8 *) p + 200, &stk[(14) - 1], (u16) (((s64) t * 0xB60B60B60BLL + (0x800LL << 32)) >> 44));
    {
        s32 e4        = data_ov005_0216ada4;
        s32 e0        = data_ov005_0216ada0;
        stk[(14) - 1] = 4096;
        t             = e4 + (s32) (((s64) Y * (e0 - e4) + 0x800) >> 12);
        stk[(15) - 1] = 0;
        stk[(16) - 1] = 0;
        func_020da138((u8 *) p + 200, &stk[(14) - 1], (u16) (((s64) t * 0xB60B60B60BLL + (0x800LL << 32)) >> 44));
    }
    if (((Unk1 *) data_0215ca54)->unk_84 & 1) {
        s32 t2        = p->unk_e8;
        s32 k8        = data_ov005_0216ada8;
        s32 t1        = p->unk_e4;
        s32 t0        = p->unk_e0;
        stk[(17) - 1] = t0;
        stk[(18) - 1] = t1;
        stk[(19) - 1] = t2;
        pA            = (u8 *) r9 + 4;
        pB            = (u8 *) r9 + 16;
        {
            s32 rv = func_02023200(r8);
            s32 v1 = (s32) (((s64) rv * k8 + 0x800) >> 12);
            s32 w1 = (s32) (((s64) v1 * 4096 + 0x800) >> 12);
            func_01ffdde8(w1, &stk[(17) - 1], (u8 *) p + 0xbc, pA);
        }
        {
            s32 n12       = p->unk_dc;
            s32 n8        = p->unk_d8;
            s32 n4        = p->unk_d4;
            stk[(21) - 1] = n8;
            stk[(21) - 1] = -n8;
            stk[(20) - 1] = n4;
            stk[(20) - 1] = -n4;
            stk[(22) - 1] = n12;
            stk[(22) - 1] = -n12;
        }
        func_01ffdde8(4096, &stk[(20) - 1], pA, pB);
        fl = func_ov005_021676d8(pA, pB);
        func_ov005_0216755c();
        r9->unk_1c = r9->unk_1c + 2;
        if (r9->unk_1c > 31) {
            r9->unk_1c = 31;
        }
        {
            s32 r5       = r9->unk_1c;
            u8 *r4       = *(u8 **) (p->unk_1c + 8);
            stk[(1) - 1] = func_02073974((s32) (r4 + ((Unk4 *) r4)->unk_08 + 4), (s32) &data_ov005_0216aca8);
            stk[(2) - 1] = func_02073974((s32) (r4 + ((Unk4 *) r4)->unk_08 + 4), (s32) &data_ov005_0216acb8);
            func_020736bc((s32) r4, stk[(1) - 1], r5);
            func_020736bc((s32) r4, stk[(2) - 1], r5);
        }
        func_0209e280((u8 *) p + 400, 6);
        if (fl == 0) {
            *(s32 *) (r9->unk_20 + 0x1c) |= 2;
            return;
        }
        stk[(29) - 1] = 0;
        stk[(30) - 1] = 0;
        stk[(31) - 1] = 4096;
        func_02022738(r8, &stk[(26) - 1], 4096, 0);
        {
            s32 r0v       = func_02023200(r8);
            stk[(28) - 1] = stk[(28) - 1] + (s32) (((s64) data_ov005_0216adac * r0v + 0x800) >> 12);
        }
        func_02006714(&stk[(23) - 1], pA, pB, &stk[(26) - 1], &stk[(29) - 1]);
        *(s32 *) (r9->unk_20 + 0x1c) &= ~2;
        {
            Unk5 *obj   = (Unk5 *) (r9->unk_20);
            obj->unk_20 = stk[(23) - 1] + *(s32 *) (*(u8 **) (obj->unk_18) + 4);
            obj->unk_24 = stk[(24) - 1] + *(s32 *) (*(u8 **) (obj->unk_18) + 8);
            obj->unk_28 = stk[(25) - 1] + *(s32 *) (*(u8 **) (obj->unk_18) + 12);
        }
        *(s32 *) (r9->unk_20 + 0x54) = (s16) func_02023200(r8);
        func_020a1cf0(2, &stk[(23) - 1]);
        return;
    }
    r9->unk_1c = r9->unk_1c - 2;
    if (r9->unk_1c < 0) {
        r9->unk_1c = 0;
    }
    {
        s32 r4       = r9->unk_1c;
        u8 *r5       = *(u8 **) (p->unk_1c + 8);
        stk[(3) - 1] = func_02073974((s32) (r5 + ((Unk6 *) r5)->unk_08 + 4), (s32) &data_ov005_0216aca8);
        stk[(4) - 1] = func_02073974((s32) (r5 + ((Unk6 *) r5)->unk_08 + 4), (s32) &data_ov005_0216acb8);
        func_020736bc((s32) r5, stk[(3) - 1], r4);
        func_020736bc((s32) r5, stk[(4) - 1], r4);
    }
    *(s32 *) (r9->unk_20 + 0x1c) |= 2;
}
