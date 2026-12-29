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
    u8 pad188[0x904 - 0x188];
    Sub sub;            /* 0x904 */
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
    u8 pad2[0xb3a0 - 0xc0];
    s32 xc838;
    s32 xc83c;
} Glbbe48;

extern u8 data_02148d40[];
extern u8 data_02148d50[];
extern u8 data_02148d60[];
extern u8 data_02148d7c[];
extern u8 data_02148d8c[];
extern u8 data_02148cc0[];
extern u8 data_02148ccc[];
extern u8 data_02148cc4[];
extern Glb30 *data_021569e4;
extern u8 data_021326a4[];
extern u8 data_02148cd4[];
extern Glbbe48 *data_021554e8;
extern u8 data_02148dec[];
extern u8 data_02148da4[];
extern u8 data_02148dbc[];
extern u8 data_02148dd4[];
extern u8 data_02148e00[];

extern void func_021037ec(void *a);
extern void func_020ef708(s32 a);
extern s32 func_020ef600(void);
extern void func_020fb844(s32 p, s16 a, VecFx32 *b);
extern s32 func_020ef630(s32 a, const void *b);
extern void func_020f3964(s32 a, s32 b);
extern void func_020f3998(s32 a, s32 b);
extern void func_020f37a8(s32 a, s32 b);
extern void func_020f374c(s32 a, s32 b);
extern void func_020e38ac(void);
extern s32 func_01ffda04(s16 a);
extern void func_020e344c(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020e2e40(s32 a, s32 b);
extern u16 *func_02100478(s32 a, s32 b, s32 c);
extern void func_020e2ce4(s32 a, s32 b, s32 c, s32 d, const u16 *e);
extern u16 *func_02031a34(s32 a);
extern void func_0209dbec(const void *src, void *dst, u32 size);
extern s32 func_02102f14(s32 a);
extern void func_020efb14(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern s32 func_02031048(s32 a);
extern Obj88 *func_0204dfe8(s32 a);
extern s32 func_020f3158(s32 a, s32 b);
extern void func_020de0bc(void *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern s32 func_020f34bc(s32 a, s32 b);
extern s32 func_020f34e8(s32 a, s32 b);
extern void func_020f309c(s32 a, u16 b, s32 c);
extern void func_020de60c(s32 a, const void *b, const void *c, const void *d, const void *e);
extern void func_020e9f0c(void);
extern void func_020e9d68(s32 a);
extern void func_0200ecb4(s32 a);
extern void func_020de4b0(s32 a, const void *b, s32 c);
extern void func_02003d1c(s32 a);
extern void func_0211e5ac(Work *p);

void func_0211dd98(Work *w) {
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
    func_021037ec(w->x120);
    w->sub.a = -2;
    func_020ef708(19);
    func_020fb844(func_020ef600(), w->x178, &w->v17c);
    h0 = func_020ef630(19, data_02148d40);
    h1 = func_020ef630(19, data_02148d50);
    h2 = func_020ef630(19, data_02148d60);
    h3 = func_020ef630(19, data_02148d7c);
    h4 = func_020ef630(19, data_02148d8c);
    func_020f3964(2, h0);
    func_020f3998(2, h1);
    func_020f37a8(2, h2);
    func_020f374c(2, h4);
    func_020e38ac();

    sel = *(S8x3 *) data_02148cc0;
    n   = 0;
    ids = *(U8x7 *) data_02148ccc;
    pos = *(U8x7 *) data_02148cc4;
    for (i = 0; i < 3; i++) {
        if (func_01ffda04(i) != 0) {
            sel.v[n] = i;
            n++;
        }
    }

    for (k = 0; k < 7; k++) {
        func_020e344c(0, h2, h1, ids.v[k], 0);
        func_020e2e40(0, ids.v[k]);
        switch (ids.v[k]) {
            case 0x10:
            case 0x11:
            case 0x12:
                if (sel.v[k] != -1) {
                    func_020e2ce4(0, h3, ids.v[k], pos.v[k], func_02031a34(func_01ffda04(sel.v[k])));
                }
                break;
            case 0x13:
                func_020e2ce4(0, h3, ids.v[k], pos.v[k], w->s12c);
                break;
            case 0x14:
                func_0209dbec(w->s142, buf, 26);
                buf[13] = 10;
                func_0209dbec(w->s15c, buf + 14, 26);
                buf[27] = 0;
                if (buf[14] == 0) {
                    buf[13] = 0;
                }
                func_020e2ce4(0, h3, ids.v[k], pos.v[k], buf);
                break;
            case 0x15: {
                s32 md = data_021569e4->x30;
                s32 id = func_02102f14(w->x128);
                func_020e2ce4(0, h3, ids.v[k], pos.v[k], func_02100478(md, id + 0x2f45, 0));
                break;
            }
            case 0x3a:
                func_020e2ce4(0, h3, ids.v[k], pos.v[k], func_02100478(data_021569e4->x30, 0x2f78, 0));
                break;
        }
    }

    func_020efb14(2, 7, 10, w->v17c.x, w->v17c.y, w->v17c.z, 0, 0);
    m = 0;
    for (i = 0; i < 3; i++) {
        s32 r = func_01ffda04(i);
        if (r != 0) {
            Obj88 *o = func_0204dfe8(func_02031048(r));
            s32 t    = data_021326a4[m];
            s32 u    = func_020f3158(2, t);
            func_020efb14(2, t, u, o->pos.x, o->pos.y, o->pos.z, 0, 0);
            m++;
        }
    }

    func_020de0bc(w->o90, 2, 45, 22, 2, w->b17a, 1, 0);
    func_020de0bc(w->ob8, 2, 45, 25, 2, w->b17b, 1, 0);
    func_020de0bc(w->oe0, 2, 33, 27, 5, w->x128, 1, 0);

    tab = *(U8x4x2 *) data_02148cd4;
    for (i = 0; i < 4; i++) {
        w->x108[i] = (func_020f34bc(2, tab.v[i][1]) - func_020f34bc(2, tab.v[i][0])) << 12;
    }
    w->x118 = (func_020f34e8(2, 65) - func_020f34e8(2, 7)) << 12;
    w->x11c = (func_020f34bc(2, 65) - func_020f34bc(2, 7)) << 12;

    for (i = 0; i < 67; i++) {
        func_020f309c(2, i, 0);
    }

    data_021554e8->xc838 = 4;
    data_021554e8->xc83c = 0;
    func_020de60c(19, data_02148da4, data_02148dbc, data_02148dd4, data_02148dec);

    if (data_021554e8->xbc != 15) {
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
            func_02003d1c(20);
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
            func_020de4b0(19, data_02148e00, 1);
            func_02003d1c(20);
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
        func_020e9f0c();
        func_020e9d68(0);
        func_0200ecb4(45);
    }
    w->prev = w->state;
    func_0211e5ac(w);
}
