/* compiler: 1.2/base */
/* func_ov006_02161738 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    s32 x, y, z;
} VecFx32;
typedef struct {
    u32 w[3];
} T3;

extern u8 *data_0214da84;
extern u8 *data_0215a064;
extern VecFx32 data_ov006_02163e48;
extern u8 *data_0214da80;
extern u8 *data_0215a048;
extern u8 *data_0214da7c;
extern s8 data_ov006_02163e40[];
extern u8 *data_0215a02c;
extern void func_ov006_02160088(void);

extern s32 func_01ffdb08(s32 a);
extern s32 func_02027e3c(s32 a, s32 b);
extern void func_0211460c(u8 *a, s32 *b, VecFx32 *c);
extern s32 func_02067c34(s32 a);
extern s32 func_01ff8958(s32 a, s32 b);
extern u8 *func_0200c488(s32 a, s32 b);
extern u32 func_ov006_021601fc(u32 a, s32 b);
extern s32 func_02114564(u8 *a, s32 *b, u32 c);
extern s32 func_02009bc0(s32 *a, s32 *b);
extern u8 *func_02036188(s32 a);
extern u32 *func_ov006_02161328(s32 a);
extern void func_021145d8(u8 *a, VecFx32 *b, VecFx32 *c, VecFx32 *d);
extern s32 func_02009f80(VecFx32 *a, VecFx32 *b, s32 c, VecFx32 *d, u32 *e, s32 f, s32 g, s32 h, s32 i);
extern void func_02068270(VecFx32 *a, VecFx32 *b, s32 *c);
extern void func_0206823c(VecFx32 *a, s32 *b, VecFx32 *c);
extern void func_01ff89d0(VecFx32 *a);
extern void func_01ff832c(s32 a, VecFx32 *b, s32 *c, s32 *d);
extern u32 *func_0208129c(s32 a, s32 b, s32 *c);
extern void func_02081208(s32 a, s32 b, void *c);
extern u8 *func_020a5fcc(void);
extern void func_020c9bf0(u8 *a, s32 *b, VecFx32 *c);
extern void func_0208f0e4(s32 a, VecFx32 *b);

void func_ov006_0215f7d8(void) {
    s32 i;
    s32 best;
    u8 *ent;
    u8 *q;
    u8 *A;
    u8 *X;
    u8 *P;
    s32 lim;
    s32 s;
    s32 t;
    s32 fa;
    s32 fc;
    s32 c7;
    s32 c74;
    s32 cc;
    u32 uv;

    best                                         = 0x02710000;
    ent                                          = (u8 *) func_01ffdb08(*(s8 *) (data_0214da84 + 6));
    (*(u16 *) ((u8 *) (data_0214da84) + (0x30))) = (*(s16 *) ((u8 *) (data_0214da84) + (0x2e)));
    (*(u16 *) ((u8 *) (data_0214da84) + (0x2e))) = 0;
    if (((*(u16 *) ((u8 *) (data_0215a064) + (0x84))) & 1) == 0) {
        goto L1b4;
    }

    {
        VecFx32 v28;
        lim = func_02027e3c((s32) ent, 0) << 12;
        v28 = data_ov006_02163e48;
        func_0211460c(data_0214da80, (s32 *) (data_0214da84 + 0x74), &v28);
    }

    c7  = (*(s32 *) ((u8 *) (data_0214da84) + (0x7c)));
    c74 = (*(s32 *) ((u8 *) (data_0214da84) + (0x74)));
    cc  = (*(s32 *) ((u8 *) (data_0215a048) + (0xc)));
    fa  = ((s32) (((s64) (c74) * (c74) + 0x800) >> 12)) + ((s32) (((s64) (c7) * (c7) + 0x800) >> 12));
    fc  = ((s32) (((s64) (cc) * (cc) + 0x800) >> 12));
    if (fa > fc) {
        t = func_02067c34(fa);
        t = func_01ff8958(cc, t);
        (*(s32 *) ((u8 *) (data_0214da84) + (0x74))) =
            ((s32) (((s64) ((*(s32 *) ((u8 *) (data_0214da84) + (0x74)))) * (t) + 0x800) >> 12));
        (*(s32 *) ((u8 *) (data_0214da84) + (0x7c))) =
            ((s32) (((s64) ((*(s32 *) ((u8 *) (data_0214da84) + (0x7c)))) * (t) + 0x800) >> 12));
    }

    if (((*(u16 *) ((u8 *) (data_0215a064) + (0x84))) & 2) != 0) {
        (*(s32 *) ((u8 *) (data_0214da84) + (0x98))) = (*(s32 *) ((u8 *) (data_0214da84) + (0x98))) + 0x7d0000;
    }
    if ((*(s32 *) ((u8 *) (data_0214da84) + (0x98))) < lim) {
        (*(s32 *) ((u8 *) (data_0214da84) + (0x98))) = lim;
    }
    (*(T3 *) (data_0214da84 + 140) = *(T3 *) (data_0214da84 + 116));
    (*(T3 *) (data_0214da84 + 128) = *(T3 *) (data_0214da84 + 140));
    (*(s32 *) ((u8 *) (data_0214da84) + (0x84))) = 0;
    (*(s32 *) ((u8 *) (data_0214da84) + (0x90))) = 0;
    goto L1d4;

L1b4:
    (*(s32 *) ((u8 *) (data_0214da84) + (0x98))) = (*(s32 *) ((u8 *) (data_0214da84) + (0x98))) - 4096;
    if ((*(s32 *) ((u8 *) (data_0214da84) + (0x98))) < 0) {
        (*(s32 *) ((u8 *) (data_0214da84) + (0x98))) = 0;
    }

L1d4:
    i = 0;
    if ((*(s16 *) ((u8 *) ((*(u8 **) ((u8 *) (data_0214da7c) + (0x20)))) + (0x26))) > 0) {
        do {
            q = func_0200c488(9, i);
            if (q != 0) {
                lim = func_02027e3c((s32) ent, data_ov006_02163e40[(*(s32 *) ((u8 *) (q) + (0x30)))]) << 9;
                (*(s32 *) ((u8 *) (data_0214da84 + i * 4) + (0xa4))) =
                    (*(s32 *) ((u8 *) (data_0214da84 + i * 4) + (0xa4))) - 0xa000;
                if ((*(s32 *) ((u8 *) (data_0214da84 + i * 4) + (0xa4))) < lim) {
                    (*(s32 *) ((u8 *) (data_0214da84 + i * 4) + (0xa4))) = lim;
                } else if ((*(s32 *) ((u8 *) (data_0214da84 + i * 4) + (0xa4))) > 16384) {
                    (*(s32 *) ((u8 *) (data_0214da84 + i * 4) + (0xa4))) = 16384;
                }
                A  = data_0214da80;
                uv = func_ov006_021601fc((*(u32 *) ((u8 *) (q) + (0x30))), 1);
                s  = func_02114564(A, (s32 *) (q + 8), uv);
                if (s != 0) {
                    t = func_02009bc0((s32 *) (data_0214da84 + 0x74), (s32 *) (q + 8));
                    if (t < best) {
                        best = t;
                        (*(T3 *) (data_0214da84 + 140) = *(T3 *) (q + 8));
                        (*(T3 *) (data_0214da84 + 128) = *(T3 *) (data_0214da84 + 140));
                        (*(s32 *) ((u8 *) (data_0214da84) + (0x90))) = 0;
                    }
                }
            }
            i = (s16) (i + 1);
        } while (i < (*(s16 *) ((u8 *) ((*(u8 **) ((u8 *) (data_0214da7c) + (0x20)))) + (0x26))));
    }

    s = (*(s16 *) ((u8 *) (ent) + (0xea)));
    {
        s32 f1;
        if (s < 0x4dd) {
            goto a1;
        }
        if (s <= 0x4e2) {
            f1 = 1;
            goto ja;
        }
    a1:
        f1 = 0;
    ja:
        if (f1 != 0) {
            goto L698;
        }
    }
    {
        s32 f2;
        if (s < 0x4d5) {
            goto a2;
        }
        if (s <= 0x4dc) {
            f2 = 1;
            goto jb;
        }
    a2:
        f2 = 0;
    jb:
        if (f2 != 0) {
            goto L698;
        }
    }
    {
        s32 f3;
        if (s == 0x4e7) {
            f3 = 1;
            goto jc;
        }
        if (s == 0x4ea) {
            f3 = 1;
            goto jc;
        }
        if (s == 0x4ed) {
            f3 = 1;
            goto jc;
        }
        f3 = (s == 0x4ef) ? 1 : 0;
    jc:
        if (f3 != 0) {
            goto L698;
        }
    }
    {
        s32 f4;
        if (s < 0x4e4) {
            goto a4;
        }
        if (s <= 0x4e6) {
            f4 = 1;
            goto jd;
        }
    a4:
        f4 = 0;
    jd:
        if (f4 == 0) {
            goto L3f0;
        }
    }
    (*(T3 *) (data_0214da84 + 140) = *(T3 *) (data_0214da84 + 116));
    (*(T3 *) (data_0214da84 + 128) = *(T3 *) (data_0214da84 + 140));
    (*(s32 *) ((u8 *) (data_0214da84) + (0x90))) = 0;
    goto L698;

L3f0:
    if (s != 0x4e9) {
        goto L484;
    }
    {
        VecFx32 v34;
        P   = (*(u8 **) ((u8 *) (data_0215a064) + (0x1c)));
        v34 = *(VecFx32 *) (P + 48);
        func_0206823c(&v34, (s32 *) (data_0214da84 + 116), &v34);
        v34.y = v34.y - 16384;
        func_01ff89d0(&v34);
        func_01ff832c(0x8000, &v34, (s32 *) (data_0214da84 + 116), (s32 *) (data_0214da84 + 128));
        (*(T3 *) (data_0214da84 + 140) = *(T3 *) (data_0214da84 + 116));
        (*(s32 *) ((u8 *) (data_0214da84) + (0x90))) = 0;
    }
    goto L698;

L484:
    if (s != 0x4ee) {
        goto L4cc;
    }
    {
        (*(T3 *) (data_0214da84 + 140) = *(T3 *) (data_0214da84 + 116));
        (*(T3 *) (data_0214da84 + 128) = *(T3 *) (data_0214da84 + 140));
        (*(s32 *) ((u8 *) (data_0214da84) + (0x84))) = 4096;
        (*(s32 *) ((u8 *) (data_0214da84) + (0x90))) = 0;
    }
    goto L698;

L4cc:
    if (s != 0x4ec) {
        goto L698;
    }
    {
        u8 *p2;
        s32 j;
        s32 f5;
        p2 = func_02036188((s32) ent);
        if (p2 == 0) {
            goto z5;
        }
        q = func_0200c488((*(s32 *) ((u8 *) (p2) + (0x30))), (s16) (*(s32 *) ((u8 *) (p2) + (0x2c))));
        if (q == 0) {
            goto z5;
        }
        if (((*(s32 *) ((u8 *) (data_0214da7c) + (0x18))) + (s16) (*(s32 *) ((u8 *) (q) + (0x20))) * 36) != 0) {
            f5 = 1;
            goto j5;
        }
    z5:
        f5 = 0;
    j5:
        if (f5 == 0) {
            goto L698;
        }
        {
            VecFx32 a;
            VecFx32 b;
            VecFx32 c;
            VecFx32 d = {0, 0, 0};
            for (j = 0; j < (*(s16 *) ((u8 *) ((*(u8 **) ((u8 *) (data_0214da7c) + (0x20)))) + (0x22))); j = (s16) (j + 1)) {
                u8 *q2 = func_0200c488(8, j);
                if (q2 != 0 && (*(s32 *) ((u8 *) (p2) + (0x2c))) == (*(s32 *) ((u8 *) (q2) + (0x20)))) {
                    u32 *t8 = func_ov006_02161328((s16) (*(s32 *) ((u8 *) (q2) + (0x20))));
                    {
                        u32 v5 = t8[5];
                        u32 v4 = t8[4];
                        u32 v3 = t8[3];
                        c.x    = v3;
                        c.y    = v4;
                        c.z    = v5;
                    }
                    func_021145d8(data_0214da80, &a, (VecFx32 *) (ent + 672), &c);
                    b   = a;
                    b.y = 40960;
                    a.y = 0;
                    s   = func_02009f80(&a, &b, 8192, &d, t8, (s32) (*(u32 *) ((u8 *) (q2) + (0x18))),
                                        (s32) (*(u32 *) ((u8 *) (q2) + (0x14))), (s32) (*(u32 *) ((u8 *) (q2) + (0x1c))), 1);
                    if (s != 0) {
                        d.y = d.y - 7168;
                    }
                    func_02068270(&a, &d, (s32 *) (data_0214da84 + 128));
                    (*(T3 *) (data_0214da84 + 140) = *(T3 *) (data_0214da84 + 128));
                }
            }
        }
    }

L698:
    if (((*(u16 *) ((u8 *) (data_0215a064) + (0x84))) & 2) != 0) {
        VecFx32 scr;
        {
            u8 *m = data_0214da84;
            if ((*(s32 *) ((u8 *) (m) + (0x9c))) == 0) {
                (*(s32 *) ((u8 *) (m) + (0x9c))) =
                    (s32) func_0208129c((data_0215a02c ? *(u32 *) data_0215a02c : 0), 97, (s32 *) (m + 128));
            }
        }
        {
            u8 *m = data_0214da84;
            if ((*(s32 *) ((u8 *) (m) + (0xa0))) == 0) {
                (*(s32 *) ((u8 *) (m) + (0xa0))) =
                    (s32) func_0208129c((data_0215a02c ? *(u32 *) data_0215a02c : 0), 100, (s32 *) (m + 140));
            }
        }
        func_02081208((data_0215a02c ? *(u32 *) data_0215a02c : 0), 98, (void *) func_ov006_02160088);
        func_02081208((data_0215a02c ? *(u32 *) data_0215a02c : 0), 99, (void *) func_ov006_02160088);
        func_020c9bf0(func_020a5fcc(), (s32 *) (data_0214da84 + 116), &scr);
        func_0208f0e4(13, &scr);
    }

    {
        u8 *m = data_0214da84;
        X     = (*(u8 **) ((u8 *) (m) + (0x9c)));
        if (X != 0) {
            u8 *m2;
            (*(s32 *) ((u8 *) (X) + (0x20))) =
                (*(s32 *) ((u8 *) (m) + (0x80))) +
                (*(s32 *) ((u8 *) ((*(u8 **) ((u8 *) ((*(u8 **) ((u8 *) (X) + (0x18)))) + (0)))) + (4)));
            m2 = m + 128;
            (*(s32 *) ((u8 *) (X) + (0x24))) =
                (*(s32 *) ((u8 *) (m2) + (4))) +
                (*(s32 *) ((u8 *) ((*(u8 **) ((u8 *) ((*(u8 **) ((u8 *) (X) + (0x18)))) + (0)))) + (8)));
            (*(s32 *) ((u8 *) (X) + (0x28))) =
                (*(s32 *) ((u8 *) (m2) + (8))) +
                (*(s32 *) ((u8 *) ((*(u8 **) ((u8 *) ((*(u8 **) ((u8 *) (X) + (0x18)))) + (0)))) + (0xc)));
        }
    }

    {
        u8 *m = data_0214da84;
        X     = (*(u8 **) ((u8 *) (m) + (0xa0)));
        if (X == 0) {
            return;
        }
        (*(s32 *) ((u8 *) (X) + (0x20))) =
            (*(s32 *) ((u8 *) (m) + (0x8c))) +
            (*(s32 *) ((u8 *) ((*(u8 **) ((u8 *) ((*(u8 **) ((u8 *) (X) + (0x18)))) + (0)))) + (4)));
        {
            u8 *m2 = m + 140;
            (*(s32 *) ((u8 *) (X) + (0x24))) =
                (*(s32 *) ((u8 *) (m2) + (4))) +
                (*(s32 *) ((u8 *) ((*(u8 **) ((u8 *) ((*(u8 **) ((u8 *) (X) + (0x18)))) + (0)))) + (8)));
            (*(s32 *) ((u8 *) (X) + (0x28))) =
                (*(s32 *) ((u8 *) (m2) + (8))) +
                (*(s32 *) ((u8 *) ((*(u8 **) ((u8 *) ((*(u8 **) ((u8 *) (X) + (0x18)))) + (0)))) + (0xc)));
        }
    }
}
