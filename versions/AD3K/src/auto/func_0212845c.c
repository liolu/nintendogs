/* compiler: 1.2/base */
/* func_02129e34 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_02151bf8[];
extern u8 data_02151c0c[];
extern u8 data_02151c20[];
extern u8 data_02151c34[];
extern u8 data_02151c50[];
extern u8 data_02151c68[];
extern u8 data_02151c80[];
extern u8 data_02151c98[];
extern u8 data_02151cb8[];
extern u8 data_02151bac[];
extern u8 data_02151bb4[];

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
    u8 pad2[0xc844 - 0xc0];
    s32 xc838;
    s32 xc83c;
} Glbbe48;

extern void func_02111298(s32 a);
extern s32 func_021111c0(s32 a, const void *b);
extern void func_021155b4(s32 a, s32 b);
extern void func_021155e8(s32 a, s32 b);
extern void func_02115580(s32 a, s32 b);
extern void func_021153f4(s32 a, s32 b);
extern void func_02115398(s32 a, s32 b);
extern void func_020fd7e4(s32 a, const void *b, const void *c, const void *d, const void *e);
extern void func_02102b20(void);
extern void func_021026c0(s32 a, s32 b, s32 c, s32 d, s32 e);
extern s32 *func_02093a00(s16 a);
extern void func_021287d4(void);
extern void func_021233bc(Work *w, void (*cb)(void), T4 *a, H3 *b, s32 c, s32 d, s32 e, s32 f, s32 g);
extern void func_02114ecc(s32 a, u16 b, s16 c, s32 d);
extern void func_02109cf0(void);
extern void func_02109dac(void);
extern void func_02109b4c(s32 a);
extern void func_020a2c48(s32 a);

void func_0212845c(Work *w) {
    s16 v;
    s32 acc;
    s32 k;
    Sub *sub;
    s32 h0, h1, h2, h3, h4;
    s32 i;
    s32 se;

    sub = &w->sub;
    func_02111298(67);
    h0 = func_021111c0(67, data_02151bf8);
    h1 = func_021111c0(67, data_02151c0c);
    h2 = func_021111c0(67, data_02151c20);
    h3 = func_021111c0(67, data_02151c34);
    h4 = func_021111c0(67, data_02151c50);
    func_021155b4(2, h0);
    func_021155e8(2, h1);
    func_02115580(2, h2);
    func_021153f4(2, h3);
    func_02115398(2, h4);
    func_020fd7e4(67, data_02151c68, data_02151c80, data_02151c98, data_02151cb8);
    ((Glbbe48 *) data_0215ec98)->xc838 = 4;
    ((Glbbe48 *) data_0215ec98)->xc83c = 0;
    func_02102b20();
    for (i = 0; i < 6; i++) {
        func_021026c0(0, h3, h1, i + 12, 0);
    }
    w->count = 0;
    for (i = 0; i < 50; i++) {
        s32 *p = func_02093a00(i);
        if (p[0] != 0 || p[1] != 0) {
            w->list[w->count++] = i;
        }
    }
    if (((Glbbe48 *) data_0215ec98)->xbc != 20) {
        sub->a = 0;
    }
    {
        H3 hw = *(H3 *) data_02151bac;
        T4 tb = *(T4 *) data_02151bb4;
        func_021233bc(w, func_021287d4, &tb, &hw, 3, 6, 40, w->count, sub->a);
    }
    w->x74 = -128;
    for (k = 0, acc = 0; k < 4; acc += 64, k++) {
        if (w->count > k) {
            w->x7c[k] = -256 - acc;
        } else {
            w->x7c[k] = 0;
        }
        v = w->x7c[k];
        func_02114ecc(2, k + 13, v, 0);
        func_02114ecc(2, k + 1, v, 0);
        func_02114ecc(2, k + 7, v, 0);
    }
    for (i = 0; i < 9; i++) {
        func_02114ecc(2, i + 18, 256, 0);
    }
    func_02109cf0();
    func_02109dac();
    func_02109b4c(0);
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
        func_020a2c48(se);
    }
}
