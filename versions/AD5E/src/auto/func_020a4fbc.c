/* compiler: 1.2/base */
/* func_02126210 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_0213e664[];
extern u8 data_0213e678[];
extern u8 data_0213e68c[];
extern u8 data_0213e6a0[];
extern u8 data_0213e6bc[];
extern u8 data_0213e6d4[];
extern u8 data_0213e6ec[];
extern u8 data_0213e704[];
extern u8 data_0213e724[];
extern u8 data_0213e618[];
extern u8 data_0213e620[];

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
    u8 padf0[0x1d18 - 0xf0];
    Sub sub;            /* 0x1d18 */
} Work;

typedef struct {
    u8 unk_00[0xbc];
    s32 xbc;
    u8 pad2[0xc838 - 0xc0];
    s32 xc838;
    s32 xc83c;
} Glbbe48;

extern void func_02118b9c(s32 a);
extern s32 func_02118ac4(s32 a, const void *b);
extern void func_0211cef4(s32 a, s32 b);
extern void func_0211cf28(s32 a, s32 b);
extern void func_0211cec0(s32 a, s32 b);
extern void func_0211cd34(s32 a, s32 b);
extern void func_0211ccd8(s32 a, s32 b);
extern void func_02106e40(s32 a, const void *b, const void *c, const void *d, const void *e);
extern void func_0210c15c(void);
extern void func_0210bcfc(s32 a, s32 b, s32 c, s32 d, s32 e);
extern s32 *func_020cd9cc(s16 a);
extern void func_020a5334(void);
extern void func_0209ff1c(Work *w, void (*cb)(void), T4 *a, H3 *b, s32 c, s32 d, s32 e, s32 f, s32 g);
extern void func_0211c7dc(s32 a, u16 b, s16 c, s32 d);
extern void func_021131a0(void);
extern void func_0211325c(void);
extern void func_02112ffc(s32 a);
extern void func_0208ff8c(s32 a);

void func_020a4fbc(Work *w) {
    s16 v;
    s32 acc;
    s32 k;
    Sub *sub;
    s32 h0, h1, h2, h3, h4;
    s32 i;
    s32 se;

    sub = &w->sub;
    func_02118b9c(67);
    h0 = func_02118ac4(67, data_0213e664);
    h1 = func_02118ac4(67, data_0213e678);
    h2 = func_02118ac4(67, data_0213e68c);
    h3 = func_02118ac4(67, data_0213e6a0);
    h4 = func_02118ac4(67, data_0213e6bc);
    func_0211cef4(2, h0);
    func_0211cf28(2, h1);
    func_0211cec0(2, h2);
    func_0211cd34(2, h3);
    func_0211ccd8(2, h4);
    func_02106e40(67, data_0213e6d4, data_0213e6ec, data_0213e704, data_0213e724);
    ((Glbbe48 *) data_02159f08)->xc838 = 4;
    ((Glbbe48 *) data_02159f08)->xc83c = 0;
    func_0210c15c();
    for (i = 0; i < 6; i++) {
        func_0210bcfc(0, h3, h1, i + 12, 0);
    }
    w->count = 0;
    for (i = 0; i < 50; i++) {
        s32 *p = func_020cd9cc(i);
        if (p[0] != 0 || p[1] != 0) {
            w->list[w->count++] = i;
        }
    }
    if (((Glbbe48 *) data_02159f08)->xbc != 20) {
        sub->a = 0;
    }
    {
        H3 hw = *(H3 *) data_0213e618;
        T4 tb = *(T4 *) data_0213e620;
        func_0209ff1c(w, func_020a5334, &tb, &hw, 3, 6, 40, w->count, sub->a);
    }
    w->x74 = -128;
    for (k = 0, acc = 0; k < 4; acc += 64, k++) {
        if (w->count > k) {
            w->x7c[k] = -256 - acc;
        } else {
            w->x7c[k] = 0;
        }
        v = w->x7c[k];
        func_0211c7dc(2, k + 13, v, 0);
        func_0211c7dc(2, k + 1, v, 0);
        func_0211c7dc(2, k + 7, v, 0);
    }
    for (i = 0; i < 9; i++) {
        func_0211c7dc(2, i + 18, 256, 0);
    }
    func_021131a0();
    func_0211325c();
    func_02112ffc(0);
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
        func_0208ff8c(se);
    }
}
