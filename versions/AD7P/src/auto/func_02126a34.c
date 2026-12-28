/* compiler: 1.2/base */
/* func_02126210 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_0214ecd4[];
extern u8 data_0214ece8[];
extern u8 data_0214ecfc[];
extern u8 data_0214ed10[];
extern u8 data_0214ed2c[];
extern u8 data_0214ed44[];
extern u8 data_0214ed5c[];
extern u8 data_0214ed74[];
extern u8 data_0214ed94[];
extern u8 data_0214ec88[];
extern u8 data_0214ec90[];

typedef struct {
    s32 a;
} Sub;
typedef struct {
    u16 v[3];
} H3;
typedef struct {
    s32 v[4];
} T4;

typedef struct {
    u8 unk_00[0x68];
    s32 count;          /* 0x68 */
    s32 x6c;            /* 0x6c */
    s32 x70;            /* 0x70 */
    s32 x74;            /* 0x74 */
    s32 x78;            /* 0x78 */
    s32 x7c[4];         /* 0x7c */
    s16 list[50];       /* 0x8c */
    u8 padf0[0x1d1c - 0xf0];
    Sub sub;            /* 0x1d1c */
} Work;

typedef struct {
    u8 unk_00[0xbc];
    s32 xbc;
    u8 pad2[0xc83c - 0xc0];
    s32 xc838;
    s32 xc83c;
} Glbbe48;

extern void func_0210f2f4(s32 a);
extern s32 func_0210f21c(s32 a, const void *b);
extern void func_0211376c(s32 a, s32 b);
extern void func_021137a0(s32 a, s32 b);
extern void func_02113738(s32 a, s32 b);
extern void func_021135ac(s32 a, s32 b);
extern void func_02113550(s32 a, s32 b);
extern void func_020fca68(s32 a, const void *b, const void *c, const void *d, const void *e);
extern void func_02101fbc(void);
extern void func_02101b5c(s32 a, s32 b, s32 c, s32 d, s32 e);
extern s32 *func_02092a44(s16 a);
extern void func_02126dac(void);
extern void func_02121994(Work *w, void (*cb)(void), T4 *a, H3 *b, s32 c, s32 d, s32 e, s32 f, s32 g);
extern void func_02113084(s32 a, u16 b, s16 c, s32 d);
extern void func_0210929c(void);
extern void func_02109358(void);
extern void func_021090f8(s32 a);
extern void func_020a1dd4(s32 a);

void func_02126a34(Work *w) {
    s16 v;
    s32 acc;
    s32 k;
    Sub *sub;
    s32 h0, h1, h2, h3, h4;
    s32 i;
    s32 se;

    sub = &w->sub;
    func_0210f2f4(67);
    h0 = func_0210f21c(67, data_0214ecd4);
    h1 = func_0210f21c(67, data_0214ece8);
    h2 = func_0210f21c(67, data_0214ecfc);
    h3 = func_0210f21c(67, data_0214ed10);
    h4 = func_0210f21c(67, data_0214ed2c);
    func_0211376c(2, h0);
    func_021137a0(2, h1);
    func_02113738(2, h2);
    func_021135ac(2, h3);
    func_02113550(2, h4);
    func_020fca68(67, data_0214ed44, data_0214ed5c, data_0214ed74, data_0214ed94);
    ((Glbbe48 *) data_0215bd78)->xc838 = 4;
    ((Glbbe48 *) data_0215bd78)->xc83c = 0;
    func_02101fbc();
    for (i = 0; i < 6; i++) {
        func_02101b5c(0, h3, h1, i + 12, 0);
    }
    w->count = 0;
    for (i = 0; i < 50; i++) {
        s32 *p = func_02092a44(i);
        if (p[0] != 0 || p[1] != 0) {
            w->list[w->count++] = i;
        }
    }
    if (((Glbbe48 *) data_0215bd78)->xbc != 20) {
        sub->a = 0;
    }
    {
        H3 hw = *(H3 *) data_0214ec88;
        T4 tb = *(T4 *) data_0214ec90;
        func_02121994(w, func_02126dac, &tb, &hw, 3, 6, 40, w->count, sub->a);
    }
    w->x74 = -128;
    for (k = 0, acc = 0; k < 4; acc += 64, k++) {
        if (w->count > k) {
            w->x7c[k] = -256 - acc;
        } else {
            w->x7c[k] = 0;
        }
        v = w->x7c[k];
        func_02113084(2, k + 13, v, 0);
        func_02113084(2, k + 1, v, 0);
        func_02113084(2, k + 7, v, 0);
    }
    for (i = 0; i < 9; i++) {
        func_02113084(2, i + 18, 256, 0);
    }
    func_0210929c();
    func_02109358();
    func_021090f8(0);
    se = -1;
    if (w->count == 1) {
        se = 71;
    } else if (w->count == 2) {
        se = 72;
    } else if (w->count == 3) {
        se = 73;
    } else if (w->count >= 4) {
        se = 74;
    }
    if (se > 0) {
        func_020a1dd4(se);
    }
}
