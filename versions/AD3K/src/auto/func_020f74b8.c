/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020e57b4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_021484b4[];
extern u8 data_021484c4[];
extern u8 data_021484d4[];
extern u8 data_021484f0[];
extern u8 data_02148500[];
extern u8 data_02148434[];
extern u8 data_02148440[];
extern u8 data_02148438[];
extern u8 data_02148448[];
extern u8 data_02148518[];
extern u8 data_02148530[];
extern u8 data_02148548[];
extern u8 data_02148560[];
extern u8 data_02148574[];

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} VecFx32;
typedef struct {
    s32 a;
    s32 b;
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
    s32 state;
    s32 prev;
    s32 x08;
    s32 x0c;
    s32 x10;
    s32 x14;
    s32 x18;
    Pair pr[4];
    s32 x3c;
    s32 x40;
    s32 x44;
    s32 x48;
    s32 x4c;
    u8 pad_50[0x40];
    u8 o90[0x28];
    u8 ob8[0x28];
    u8 oe0[0x28];
    s32 x108[4];
    s32 x118;
    s32 x11c;
    u8 x120[8];
    s32 x128;
    u16 s12c[11];
    u16 s142[13];
    u16 s15c[13];
    u8 pad_176[0x2];
    s16 x178;
    u8 b17a;
    u8 b17b;
    VecFx32 v17c;
    u8 pad_188[0x1b14];
    Sub sub;
} Work;

typedef struct {
    u8 pad_0[0x30];
    s32 x30;
} Glb30;

typedef struct {
    u8 pad_0[0x8c];
    VecFx32 pos;
} Obj88;

typedef struct {
    u8 pad_0[0xbc];
    s32 xbc;
    u8 pad_c0[0xc778];
    s32 xc838;
    s32 xc83c;
    u8 pad_c840[0x4];
    s32 unk_c844;
    s32 unk_c848;
} Glbbe48;

extern Glb30 *data_0215c638;
extern u8 data_021354dc[];
extern Glbbe48 *data_0215ec98;

extern void func_020951a4(void *a);
extern void func_02111298(s32 a);
extern s32 func_02111190(void);
extern void func_0208c0f4(s32 p, s16 a, VecFx32 *b);
extern s32 func_021111c0(s32 a, const void *b);
extern void func_021155b4(s32 a, s32 b);
extern void func_021155e8(s32 a, s32 b);
extern void func_021153f4(s32 a, s32 b);
extern void func_02115398(s32 a, s32 b);
extern void func_02102b20(void);
extern s32 func_01ffd77c(s16 a);
extern void func_021026c0(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_021020ac(s32 a, s32 b);
extern u16 *func_02091ae0(s32 a, s32 b, s32 c);
extern void func_02101f44(s32 a, s32 b, s32 c, s32 d, const u16 *e);
extern u16 *func_020231c4(s32 a);
extern void func_02067ff8(const void *src, void *dst, u32 size);
extern s32 func_020948bc(s32 a);
extern void func_021116cc(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern s32 func_020227d8(s32 a);
extern Obj88 *func_0203fd9c(s32 a);
extern s32 func_02114da8(s32 a, s32 b);
extern void func_020fd13c(void *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern s32 func_021150e4(s32 a, s32 b);
extern s32 func_02115114(s32 a, s32 b);
extern void func_02114cec(s32 a, u16 b, s32 c);
extern void func_020fd7e4(s32 a, const void *b, const void *c, const void *d, const void *e);
extern void func_02109cf0(void);
extern void func_02109b4c(s32 a);
extern void func_020a2c48(s32 a);
extern void func_020fd688(s32 a, const void *b, s32 c);
extern void func_02086ec4(s32 a);
extern void func_020f7cd0(Work *p);

void func_020f74b8(Work *w) {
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
    func_020951a4(w->x120);
    w->sub.a = -2;
    func_02111298(19);
    func_0208c0f4(func_02111190(), w->x178, &w->v17c);
    h0 = func_021111c0(19, data_021484b4);
    h1 = func_021111c0(19, data_021484c4);
    h2 = func_021111c0(19, data_021484d4);
    h3 = func_021111c0(19, data_021484f0);
    h4 = func_021111c0(19, data_02148500);
    func_021155b4(2, h0);
    func_021155e8(2, h1);
    func_021153f4(2, h2);
    func_02115398(2, h4);
    func_02102b20();

    sel = *(S8x3 *) data_02148434;
    n   = 0;
    ids = *(U8x7 *) data_02148440;
    pos = *(U8x7 *) data_02148438;
    for (i = 0; i < 3; i++) {
        if (func_01ffd77c(i) != 0) {
            sel.v[n] = i;
            n++;
        }
    }

    for (k = 0; k < 7; k++) {
        func_021026c0(0, h2, h1, ids.v[k], 0);
        func_021020ac(0, ids.v[k]);
        switch (ids.v[k]) {
            case 0x10:
            case 0x11:
            case 0x12:
                if (sel.v[k] != -1) {
                    func_02101f44(0, h3, ids.v[k], pos.v[k], func_020231c4(func_01ffd77c(sel.v[k])));
                }
                break;
            case 0x13:
                func_02101f44(0, h3, ids.v[k], pos.v[k], w->s12c);
                break;
            case 0x14:
                func_02067ff8(w->s142, buf, 26);
                buf[13] = 10;
                func_02067ff8(w->s15c, buf + 14, 26);
                buf[27] = 0;
                if (buf[14] == 0) {
                    buf[13] = 0;
                }
                func_02101f44(0, h3, ids.v[k], pos.v[k], buf);
                break;
            case 0x15: {
                s32 md = data_0215c638->x30;
                s32 id = func_020948bc(w->x128);
                func_02101f44(0, h3, ids.v[k], pos.v[k], func_02091ae0(md, id + 0x2f45, 0));
                break;
            }
            case 0x3a:
                func_02101f44(0, h3, ids.v[k], pos.v[k], func_02091ae0(data_0215c638->x30, 0x2f78, 0));
                break;
        }
    }

    func_021116cc(2, 7, 10, w->v17c.x, w->v17c.y, w->v17c.z, 0, 0);
    m = 0;
    for (i = 0; i < 3; i++) {
        s32 r = func_01ffd77c(i);
        if (r != 0) {
            Obj88 *o = func_0203fd9c(func_020227d8(r));
            s32 t    = data_021354dc[m];
            s32 u    = func_02114da8(2, t);
            func_021116cc(2, t, u, o->pos.x, o->pos.y, o->pos.z, 0, 0);
            m++;
        }
    }

    func_020fd13c(w->o90, 2, 45, 22, 2, w->b17a, 1, 0);
    func_020fd13c(w->ob8, 2, 45, 25, 2, w->b17b, 1, 0);
    func_020fd13c(w->oe0, 2, 33, 27, 5, w->x128, 1, 0);

    tab = *(U8x4x2 *) data_02148448;
    for (i = 0; i < 4; i++) {
        w->x108[i] = (func_021150e4(2, tab.v[i][1]) - func_021150e4(2, tab.v[i][0])) << 12;
    }
    w->x118 = (func_02115114(2, 65) - func_02115114(2, 7)) << 12;
    w->x11c = (func_021150e4(2, 65) - func_021150e4(2, 7)) << 12;

    for (i = 0; i < 67; i++) {
        func_02114cec(2, i, 0);
    }

    data_0215ec98->unk_c844 = 4;
    data_0215ec98->unk_c848 = 0;
    func_020fd7e4(19, data_02148518, data_02148530, data_02148548, data_02148560);

    if (data_0215ec98->xbc != 15) {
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
            func_02086ec4(20);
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
            func_020fd688(19, data_02148574, 1);
            func_02086ec4(20);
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
        func_02109cf0();
        func_02109b4c(0);
        func_020a2c48(45);
    }
    w->prev = w->state;
    func_020f7cd0(w);
}
