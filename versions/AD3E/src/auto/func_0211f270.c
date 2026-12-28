/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020f6410 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0214b70c[];
extern u8 data_0214b71c[];
extern u8 data_0214b72c[];
extern u8 data_0214b748[];
extern u8 data_0214b758[];
extern u8 data_0214b68c[];
extern u8 data_0214b698[];
extern u8 data_0214b690[];
extern u8 data_0214b6a0[];
extern u8 data_0214b770[];
extern u8 data_0214b788[];
extern u8 data_0214b7a0[];
extern u8 data_0214b7b8[];
extern u8 data_0214b7cc[];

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
    u8 o90[0x28];       /* 0x90 */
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
    u8 pad188[0x1c98 - 0x188];
    Sub sub;            /* 0x1c98 */
} Work;

typedef struct {
    u8 unk_00[0x30];
    s32 x30;
} Glb30;

typedef struct {
    u8 unk_00[0x88];
    VecFx32 pos;
} Obj88;

typedef struct {
    u8 unk_00[0xbc];
    s32 xbc;
    u8 pad2[0xc838 - 0xc0];
    s32 xc838;
    s32 xc83c;
} Glbbe48;

extern Glb30 *data_02159e30;
extern u8 data_02131990[];
extern Glbbe48 *data_02159eb4;

extern void func_020cf170(void *a);
extern void func_020ff1b4(s32 a);
extern s32 func_020ff0ac(void);
extern void func_020c6c18(s32 p, s16 a, VecFx32 *b);
extern s32 func_020ff0dc(s32 a, const void *b);
extern void func_0210350c(s32 a, s32 b);
extern void func_02103540(s32 a, s32 b);
extern void func_0210334c(s32 a, s32 b);
extern void func_021032f0(s32 a, s32 b);
extern void func_020f2774(void);
extern s32 func_01ffdb08(s16 a);
extern void func_020f2314(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020f1d00(s32 a, s32 b);
extern u16 *func_020cbbe8(s32 a, s32 b, s32 c);
extern void func_020f1ba4(s32 a, s32 b, s32 c, s32 d, const u16 *e);
extern u16 *func_020280e4(s32 a);
extern void func_0206cbdc(const void *src, void *dst, u32 size);
extern s32 func_020ce888(s32 a);
extern void func_020ff5e8(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern s32 func_020276f8(s32 a);
extern Obj88 *func_020449ac(s32 a);
extern s32 func_02102cd0(s32 a, s32 b);
extern void func_020ecdcc(void *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern s32 func_0210303c(s32 a, s32 b);
extern s32 func_0210306c(s32 a, s32 b);
extern void func_02102c14(s32 a, u16 b, s32 c);
extern void func_020ed458(s32 a, const void *b, const void *c, const void *d, const void *e);
extern void func_020f97b8(void);
extern void func_020f9614(s32 a);
extern void func_0208ff8c(s32 a);
extern void func_020ed2fc(s32 a, const void *b, s32 c);
extern void func_02003d80(s32 a);
extern void func_0211fa88(Work *p);

void func_0211f270(Work *w) {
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
    func_020cf170(w->x120);
    w->sub.a = -2;
    func_020ff1b4(19);
    func_020c6c18(func_020ff0ac(), w->x178, &w->v17c);
    h0 = func_020ff0dc(19, data_0214b70c);
    h1 = func_020ff0dc(19, data_0214b71c);
    h2 = func_020ff0dc(19, data_0214b72c);
    h3 = func_020ff0dc(19, data_0214b748);
    h4 = func_020ff0dc(19, data_0214b758);
    func_0210350c(2, h0);
    func_02103540(2, h1);
    func_0210334c(2, h2);
    func_021032f0(2, h4);
    func_020f2774();

    sel = *(S8x3 *) data_0214b68c;
    n   = 0;
    ids = *(U8x7 *) data_0214b698;
    pos = *(U8x7 *) data_0214b690;
    for (i = 0; i < 3; i++) {
        if (func_01ffdb08(i) != 0) {
            sel.v[n] = i;
            n++;
        }
    }

    for (k = 0; k < 7; k++) {
        func_020f2314(0, h2, h1, ids.v[k], 0);
        func_020f1d00(0, ids.v[k]);
        switch (ids.v[k]) {
            case 0x10:
            case 0x11:
            case 0x12:
                if (sel.v[k] != -1) {
                    func_020f1ba4(0, h3, ids.v[k], pos.v[k], func_020280e4(func_01ffdb08(sel.v[k])));
                }
                break;
            case 0x13:
                func_020f1ba4(0, h3, ids.v[k], pos.v[k], w->s12c);
                break;
            case 0x14:
                func_0206cbdc(w->s142, buf, 26);
                buf[13] = 10;
                func_0206cbdc(w->s15c, buf + 14, 26);
                buf[27] = 0;
                if (buf[14] == 0) {
                    buf[13] = 0;
                }
                func_020f1ba4(0, h3, ids.v[k], pos.v[k], buf);
                break;
            case 0x15: {
                s32 md = data_02159e30->x30;
                s32 id = func_020ce888(w->x128);
                func_020f1ba4(0, h3, ids.v[k], pos.v[k], func_020cbbe8(md, id + 0x2f45, 0));
                break;
            }
            case 0x3a:
                func_020f1ba4(0, h3, ids.v[k], pos.v[k], func_020cbbe8(data_02159e30->x30, 0x2f78, 0));
                break;
        }
    }

    func_020ff5e8(2, 7, 10, w->v17c.x, w->v17c.y, w->v17c.z, 0, 0);
    m = 0;
    for (i = 0; i < 3; i++) {
        s32 r = func_01ffdb08(i);
        if (r != 0) {
            Obj88 *o = func_020449ac(func_020276f8(r));
            s32 t    = data_02131990[m];
            s32 u    = func_02102cd0(2, t);
            func_020ff5e8(2, t, u, o->pos.x, o->pos.y, o->pos.z, 0, 0);
            m++;
        }
    }

    func_020ecdcc(w->o90, 2, 45, 22, 2, w->b17a, 1, 0);
    func_020ecdcc(w->ob8, 2, 45, 25, 2, w->b17b, 1, 0);
    func_020ecdcc(w->oe0, 2, 33, 27, 5, w->x128, 1, 0);

    tab = *(U8x4x2 *) data_0214b6a0;
    for (i = 0; i < 4; i++) {
        w->x108[i] = (func_0210303c(2, tab.v[i][1]) - func_0210303c(2, tab.v[i][0])) << 12;
    }
    w->x118 = (func_0210306c(2, 65) - func_0210306c(2, 7)) << 12;
    w->x11c = (func_0210303c(2, 65) - func_0210303c(2, 7)) << 12;

    for (i = 0; i < 67; i++) {
        func_02102c14(2, i, 0);
    }

    data_02159eb4->xc838 = 4;
    data_02159eb4->xc83c = 0;
    func_020ed458(19, data_0214b770, data_0214b788, data_0214b7a0, data_0214b7b8);

    if (data_02159eb4->xbc != 15) {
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
            func_02003d80(20);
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
            func_020ed2fc(19, data_0214b7cc, 1);
            func_02003d80(20);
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
        func_020f97b8();
        func_020f9614(0);
        func_0208ff8c(45);
    }
    w->prev = w->state;
    func_0211fa88(w);
}
