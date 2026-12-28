/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020f6410 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02146a18[];
extern u8 data_02146a28[];
extern u8 data_02146a38[];
extern u8 data_02146a54[];
extern u8 data_02146a64[];
extern u8 data_02146998[];
extern u8 data_021469a4[];
extern u8 data_0214699c[];
extern u8 data_021469ac[];
extern u8 data_02146a7c[];
extern u8 data_02146a94[];
extern u8 data_02146aac[];
extern u8 data_02146ac4[];
extern u8 data_02146ad8[];

typedef struct {
    s32 x, y, z;
} VecFx32;
typedef struct {
    s32 a, b;
} Pair;
typedef struct {
    s8 v[3];
} S8x3;
typedef struct {
    u8 v[7];
} U8x7;
typedef struct {
    u8 v[4][2];
} U8x4x2;

typedef struct {
    s32 a;
    s32 b;
} Sub;

typedef struct {
    s32 state;          /* 0x00 */
    s32 prev;           /* 0x04 */
    s32 x08;            /* 0x08 */
    s32 x0c;            /* 0x0c */
    s32 x10;            /* 0x10 */
    s32 x14;            /* 0x14 */
    s32 x18;            /* 0x18 */
    Pair pr[4];         /* 0x1c */
    s32 x3c;            /* 0x3c */
    s32 x40;            /* 0x40 */
    s32 x44;            /* 0x44 */
    s32 x48;            /* 0x48 */
    s32 x4c;            /* 0x4c */
    u8 pad50[0x40];     /* 0x50 */
    u8 o90[0x28];       /* 0x94 */
    u8 ob8[0x28];       /* 0xb8 */
    u8 oe0[0x28];       /* 0xe0 */
    s32 x108[4];        /* 0x108 */
    s32 x118;           /* 0x118 */
    s32 x11c;           /* 0x11c */
    u8 x120[8];         /* 0x120 */
    s32 x128;           /* 0x128 */
    u16 s12c[11];       /* 0x12c */
    u16 s142[13];       /* 0x142 */
    u16 s15c[13];       /* 0x15c */
    u16 pad176;         /* 0x176 */
    s16 x178;           /* 0x178 */
    u8 b17a;            /* 0x17a */
    u8 b17b;            /* 0x17b */
    VecFx32 v17c;       /* 0x17c */
    u8 pad188[0x1c9c - 0x188];
    Sub sub;            /* 0x1c9c */
} Work;

typedef struct {
    u8 unk_00[0x30];
    s32 x30;
} Glb30;

typedef struct {
    u8 unk_00[0x8c];
    VecFx32 pos;
} Obj88;

typedef struct {
    u8 unk_00[0xbc];
    s32 xbc;
    u8 pad2[0xc83c - 0xc0];
    s32 xc838;
    s32 xc83c;
} Glbbe48;

extern Glb30 *data_02159710;
extern u8 data_02133a10[];
extern Glbbe48 *data_0215bd78;

extern void func_02094200(void *a);
extern void func_0210f2f4(s32 a);
extern s32 func_0210f1ec(void);
extern void func_0208b684(s32 p, s16 a, VecFx32 *b);
extern s32 func_0210f21c(s32 a, const void *b);
extern void func_0211376c(s32 a, s32 b);
extern void func_021137a0(s32 a, s32 b);
extern void func_021135ac(s32 a, s32 b);
extern void func_02113550(s32 a, s32 b);
extern void func_02101fbc(void);
extern s32 func_01ffdb08(s16 a);
extern void func_02101b5c(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_02101548(s32 a, s32 b);
extern u16 *func_02090c00(s32 a, s32 b, s32 c);
extern void func_021013e0(s32 a, s32 b, s32 c, s32 d, const u16 *e);
extern u16 *func_02028164(s32 a);
extern void func_0206cf98(const void *src, void *dst, u32 size);
extern s32 func_02093918(s32 a);
extern void func_0210f884(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern s32 func_02027778(s32 a);
extern Obj88 *func_02044d3c(s32 a);
extern s32 func_02112f60(s32 a, s32 b);
extern void func_020fc380(void *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern s32 func_0211329c(s32 a, s32 b);
extern s32 func_021132cc(s32 a, s32 b);
extern void func_02112ea4(s32 a, u16 b, s32 c);
extern void func_020fca68(s32 a, const void *b, const void *c, const void *d, const void *e);
extern void func_0210929c(void);
extern void func_021090f8(s32 a);
extern void func_020a1dd4(s32 a);
extern void func_020fc90c(s32 a, const void *b, s32 c);
extern void func_02003e00(s32 a);
extern void func_020f6f14(Work *p);

void func_020f66fc(Work *w) {
    s32 h0, h1, h2, h3, h4;
    Sub *sub;
    s32 k;
    S8x3 sel;
    U8x7 ids;
    U8x7 pos;
    U8x4x2 tab;
    u16 buf[28];
    s32 i;
    s32 n;
    s32 m;

    sub    = &w->sub;
    w->x08 = 0;
    func_02094200(w->x120);
    w->sub.a = -2;
    func_0210f2f4(19);
    func_0208b684(func_0210f1ec(), w->x178, &w->v17c);
    h0 = func_0210f21c(19, data_02146a18);
    h1 = func_0210f21c(19, data_02146a28);
    h2 = func_0210f21c(19, data_02146a38);
    h3 = func_0210f21c(19, data_02146a54);
    h4 = func_0210f21c(19, data_02146a64);
    func_0211376c(2, h0);
    func_021137a0(2, h1);
    func_021135ac(2, h2);
    func_02113550(2, h4);
    func_02101fbc();

    sel = *(S8x3 *) data_02146998;
    n   = 0;
    ids = *(U8x7 *) data_021469a4;
    pos = *(U8x7 *) data_0214699c;
    for (i = 0; i < 3; i++) {
        if (func_01ffdb08(i) != 0) {
            sel.v[n] = i;
            n++;
        }
    }

    for (k = 0; k < 7; k++) {
        func_02101b5c(0, h2, h1, ids.v[k], 0);
        func_02101548(0, ids.v[k]);
        switch (ids.v[k]) {
            case 0x10:
            case 0x11:
            case 0x12:
                if (sel.v[k] != -1) {
                    func_021013e0(0, h3, ids.v[k], pos.v[k], func_02028164(func_01ffdb08(sel.v[k])));
                }
                break;
            case 0x13:
                func_021013e0(0, h3, ids.v[k], pos.v[k], w->s12c);
                break;
            case 0x14:
                func_0206cf98(w->s142, buf, 26);
                buf[13] = 10;
                func_0206cf98(w->s15c, buf + 14, 26);
                buf[27] = 0;
                if (buf[14] == 0) {
                    buf[13] = 0;
                }
                func_021013e0(0, h3, ids.v[k], pos.v[k], buf);
                break;
            case 0x15: {
                s32 md = data_02159710->x30;
                s32 id = func_02093918(w->x128);
                func_021013e0(0, h3, ids.v[k], pos.v[k], func_02090c00(md, id + 0x2f45, 0));
                break;
            }
            case 0x3a:
                func_021013e0(0, h3, ids.v[k], pos.v[k], func_02090c00(data_02159710->x30, 0x2f78, 0));
                break;
        }
    }

    func_0210f884(2, 7, 10, w->v17c.x, w->v17c.y, w->v17c.z, 0, 0);
    m = 0;
    for (i = 0; i < 3; i++) {
        s32 r = func_01ffdb08(i);
        if (r != 0) {
            Obj88 *o = func_02044d3c(func_02027778(r));
            s32 t    = data_02133a10[m];
            s32 u    = func_02112f60(2, t);
            func_0210f884(2, t, u, o->pos.x, o->pos.y, o->pos.z, 0, 0);
            m++;
        }
    }

    func_020fc380(w->o90, 2, 45, 22, 2, w->b17a, 1, 0);
    func_020fc380(w->ob8, 2, 45, 25, 2, w->b17b, 1, 0);
    func_020fc380(w->oe0, 2, 33, 27, 5, w->x128, 1, 0);

    tab = *(U8x4x2 *) data_021469ac;
    for (i = 0; i < 4; i++) {
        w->x108[i] = (func_0211329c(2, tab.v[i][1]) - func_0211329c(2, tab.v[i][0])) << 12;
    }
    w->x118 = (func_021132cc(2, 65) - func_021132cc(2, 7)) << 12;
    w->x11c = (func_0211329c(2, 65) - func_0211329c(2, 7)) << 12;

    for (i = 0; i < 67; i++) {
        func_02112ea4(2, i, 0);
    }

    data_0215bd78->xc838 = 4;
    data_0215bd78->xc83c = 0;
    func_020fca68(19, data_02146a7c, data_02146a94, data_02146aac, data_02146ac4);

    if (data_0215bd78->xbc != 15) {
        if (sub->b != 0) {
            w->state = 0;
            w->x0c   = 0;
            w->x10   = 0x10000;
            w->x14   = 0;
            w->x18   = 0;
            for (i = 0; i < 4; i++) {
                if (i == 0) {
                    w->pr[i].a = -0x100000;
                } else {
                    w->pr[i].a = 0;
                }
                w->pr[i].b = 0;
            }
            w->x3c = 0;
            w->x40 = 0;
            w->x44 = -0x100000;
            w->x4c = 1;
            func_02003e00(20);
        } else {
            w->state = 6;
            w->x0c   = 0;
            w->x10   = 0x10000;
            w->x14   = w->x118;
            w->x18   = w->x11c;
            for (i = 0; i < 4; i++) {
                w->pr[i].a = 0;
                w->pr[i].b = w->x108[i];
            }
            w->x3c = 0x50000;
            w->x40 = 0x3c000;
            w->x44 = 0;
            w->x4c = 0;
            func_020fc90c(19, data_02146ad8, 1);
            func_02003e00(20);
        }
    } else {
        w->state = 0;
        w->x0c   = 0xb4000;
        w->x10   = 0;
        w->x14   = 0;
        w->x18   = 0xb4000;
        for (i = 0; i < 4; i++) {
            if (i == 0) {
                w->pr[i].a = -0x100000;
            } else {
                w->pr[i].a = 0;
            }
            w->pr[i].b = 0xb4000;
        }
        w->x3c = 0xb4000;
        w->x40 = 0x3c000;
        w->x48 = 0;
        w->x44 = -0x100000;
        w->x4c = 1;
        func_0210929c();
        func_021090f8(0);
        func_020a1dd4(45);
    }
    w->prev = w->state;
    func_020f6f14(w);
}
