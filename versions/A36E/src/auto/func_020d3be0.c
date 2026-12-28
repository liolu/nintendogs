/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020f6410 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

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
    u8 pad188[0xabc - 0x188];
    Sub sub;            /* 0xabc */
} Work;

typedef struct {
    u8 pad[0x30];
    s32 x30;
} Glb30;

typedef struct {
    u8 pad[0x88];
    VecFx32 pos;
} Obj88;

typedef struct {
    u8 pad[0xbc];
    s32 xbc;
    u8 pad2[0xb65c - 0xc0];
    s32 xc838;
    s32 xc83c;
} Glbbe48;

extern u8 data_02140abc[];
extern u8 data_02140acc[];
extern u8 data_02140adc[];
extern u8 data_02140af8[];
extern u8 data_02140b08[];
extern u8 data_02140a3c[];
extern u8 data_02140a48[];
extern u8 data_02140a40[];
extern Glb30 *data_021534c4;
extern u8 data_0212f37c[];
extern u8 data_02140a50[];
extern Glbbe48 *data_02154940;
extern u8 data_02140b68[];
extern u8 data_02140b20[];
extern u8 data_02140b38[];
extern u8 data_02140b50[];
extern u8 data_02140b7c[];

extern void func_020917c4(void *a);
extern void func_020eb2b4(s32 a);
extern s32 func_020eb1ac(void);
extern void func_020893ec(s32 p, s16 a, VecFx32 *b);
extern s32 func_020eb1dc(s32 a, const void *b);
extern void func_020ef69c(s32 a, s32 b);
extern void func_020ef6c8(s32 a, s32 b);
extern void func_020ef4f8(s32 a, s32 b);
extern void func_020ef4a4(s32 a, s32 b);
extern void func_020deef0(void);
extern s32 func_01ffdb08(s16 a);
extern void func_020dea90(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020de480(s32 a, s32 b);
extern u16 *func_0208e2e4(s32 a, s32 b, s32 c);
extern void func_020de324(s32 a, s32 b, s32 c, s32 d, const u16 *e);
extern u16 *func_020280e4(s32 a);
extern void func_0206c230(const void *src, void *dst, u32 size);
extern s32 func_02090ee0(s32 a);
extern void func_020eb83c(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern s32 func_020276f8(s32 a);
extern Obj88 *func_02044898(s32 a);
extern s32 func_020eeed8(s32 a, s32 b);
extern void func_020d9754(void *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern s32 func_020ef21c(s32 a, s32 b);
extern s32 func_020ef248(s32 a, s32 b);
extern void func_020eee24(s32 a, u16 b, s32 c);
extern void func_020d9c9c(s32 a, const void *b, const void *c, const void *d, const void *e);
extern void func_020e5994(void);
extern void func_020e57f0(s32 a);
extern void func_0209edb4(s32 a);
extern void func_020d9b48(s32 a, const void *b, s32 c);
extern void func_02003d80(s32 a);
extern void func_020d43f4(Work *p);

void func_020d3be0(Work *w) {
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
    func_020917c4(w->x120);
    w->sub.a = -2;
    func_020eb2b4(19);
    func_020893ec(func_020eb1ac(), w->x178, &w->v17c);
    h0 = func_020eb1dc(19, data_02140abc);
    h1 = func_020eb1dc(19, data_02140acc);
    h2 = func_020eb1dc(19, data_02140adc);
    h3 = func_020eb1dc(19, data_02140af8);
    h4 = func_020eb1dc(19, data_02140b08);
    func_020ef69c(2, h0);
    func_020ef6c8(2, h1);
    func_020ef4f8(2, h2);
    func_020ef4a4(2, h4);
    func_020deef0();

    sel = *(S8x3 *) data_02140a3c;
    n   = 0;
    ids = *(U8x7 *) data_02140a48;
    pos = *(U8x7 *) data_02140a40;
    for (i = 0; i < 3; i++) {
        if (func_01ffdb08(i) != 0) {
            sel.v[n] = i;
            n++;
        }
    }

    for (k = 0; k < 7; k++) {
        func_020dea90(0, h2, h1, ids.v[k], 0);
        func_020de480(0, ids.v[k]);
        switch (ids.v[k]) {
            case 0x10:
            case 0x11:
            case 0x12:
                if (sel.v[k] != -1) {
                    func_020de324(0, h3, ids.v[k], pos.v[k], func_020280e4(func_01ffdb08(sel.v[k])));
                }
                break;
            case 0x13:
                func_020de324(0, h3, ids.v[k], pos.v[k], w->s12c);
                break;
            case 0x14:
                func_0206c230(w->s142, buf, 26);
                buf[13] = 10;
                func_0206c230(w->s15c, buf + 14, 26);
                buf[27] = 0;
                if (buf[14] == 0) {
                    buf[13] = 0;
                }
                func_020de324(0, h3, ids.v[k], pos.v[k], buf);
                break;
            case 0x15: {
                s32 md = data_021534c4->x30;
                s32 id = func_02090ee0(w->x128);
                func_020de324(0, h3, ids.v[k], pos.v[k], func_0208e2e4(md, id + 0x2f45, 0));
                break;
            }
            case 0x3a:
                func_020de324(0, h3, ids.v[k], pos.v[k], func_0208e2e4(data_021534c4->x30, 0x2f78, 0));
                break;
        }
    }

    func_020eb83c(2, 7, 10, w->v17c.x, w->v17c.y, w->v17c.z, 0, 0);
    m = 0;
    for (i = 0; i < 3; i++) {
        s32 r = func_01ffdb08(i);
        if (r != 0) {
            Obj88 *o = func_02044898(func_020276f8(r));
            s32 t    = data_0212f37c[m];
            s32 u    = func_020eeed8(2, t);
            func_020eb83c(2, t, u, o->pos.x, o->pos.y, o->pos.z, 0, 0);
            m++;
        }
    }

    func_020d9754(w->o90, 2, 45, 22, 2, w->b17a, 1, 0);
    func_020d9754(w->ob8, 2, 45, 25, 2, w->b17b, 1, 0);
    func_020d9754(w->oe0, 2, 33, 27, 5, w->x128, 1, 0);

    tab = *(U8x4x2 *) data_02140a50;
    for (i = 0; i < 4; i++) {
        w->x108[i] = (func_020ef21c(2, tab.v[i][1]) - func_020ef21c(2, tab.v[i][0])) << 12;
    }
    w->x118 = (func_020ef248(2, 65) - func_020ef248(2, 7)) << 12;
    w->x11c = (func_020ef21c(2, 65) - func_020ef21c(2, 7)) << 12;

    for (i = 0; i < 67; i++) {
        func_020eee24(2, i, 0);
    }

    data_02154940->xc838 = 4;
    data_02154940->xc83c = 0;
    func_020d9c9c(19, data_02140b20, data_02140b38, data_02140b50, data_02140b68);

    if (data_02154940->xbc != 15) {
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
            func_020d9b48(19, data_02140b7c, 1);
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
        func_020e5994();
        func_020e57f0(0);
        func_0209edb4(45);
    }
    w->prev = w->state;
    func_020d43f4(w);
}
