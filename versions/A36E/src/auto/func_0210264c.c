/* compiler: 1.2/base */
/* func_02126210 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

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
    u8 pad0[0x68];
    s32 count;          /* 0x68 */
    s32 x6c;            /* 0x6c */
    s32 x70;            /* 0x70 */
    s32 x74;            /* 0x74 */
    s32 x78;            /* 0x78 */
    s32 x7c[4];         /* 0x7c */
    s16 list[50];       /* 0x8c */
    u8 padf0[0xb3c - 0xf0];
    Sub sub;            /* 0xb3c */
} Work;

typedef struct {
    u8 pad[0xbc];
    s32 xbc;
    u8 pad2[0xb65c - 0xc0];
    s32 xc838;
    s32 xc83c;
} Glbbe48;

extern u8 data_02148cd8[];
extern u8 data_02148cec[];
extern u8 data_02148d00[];
extern u8 data_02148d14[];
extern u8 data_02148d30[];
extern u8 data_02148d48[];
extern u8 data_02148d60[];
extern u8 data_02148d78[];
extern u8 data_02148d98[];
extern Glbbe48 *data_02154940;
extern u8 data_02148c94[];
extern u8 data_02148c8c[];

extern void func_020eb2b4(s32 a);
extern s32 func_020eb1dc(s32 a, const void *b);
extern void func_020ef69c(s32 a, s32 b);
extern void func_020ef6c8(s32 a, s32 b);
extern void func_020ef670(s32 a, s32 b);
extern void func_020ef4f8(s32 a, s32 b);
extern void func_020ef4a4(s32 a, s32 b);
extern void func_020d9c9c(s32 a, const void *b, const void *c, const void *d, const void *e);
extern void func_020deef0(void);
extern void func_020dea90(s32 a, s32 b, s32 c, s32 d, s32 e);
extern s32 *func_0209003c(s16 a);
extern void func_021029c4(void);
extern void func_020fd5dc(Work *w, void (*cb)(void), T4 *a, H3 *b, s32 c, s32 d, s32 e, s32 f, s32 g);
extern void func_020eefe8(s32 a, u16 b, s16 c, s32 d);
extern void func_020e5994(void);
extern void func_020e5a50(void);
extern void func_020e57f0(s32 a);
extern void func_0209edb4(s32 a);

void func_0210264c(Work *w) {
    s16 v;
    s32 acc;
    s32 k;
    Sub *sub;
    s32 h0, h1, h2, h3, h4;
    s32 i;
    s32 se;

    sub = &w->sub;
    func_020eb2b4(67);
    h0 = func_020eb1dc(67, data_02148cd8);
    h1 = func_020eb1dc(67, data_02148cec);
    h2 = func_020eb1dc(67, data_02148d00);
    h3 = func_020eb1dc(67, data_02148d14);
    h4 = func_020eb1dc(67, data_02148d30);
    func_020ef69c(2, h0);
    func_020ef6c8(2, h1);
    func_020ef670(2, h2);
    func_020ef4f8(2, h3);
    func_020ef4a4(2, h4);
    func_020d9c9c(67, data_02148d48, data_02148d60, data_02148d78, data_02148d98);
    data_02154940->xc838 = 4;
    data_02154940->xc83c = 0;
    func_020deef0();
    for (i = 0; i < 6; i++) {
        func_020dea90(0, h3, h1, i + 12, 0);
    }
    w->count = 0;
    for (i = 0; i < 50; i++) {
        s32 *p = func_0209003c(i);
        if (p[0] != 0 || p[1] != 0) {
            w->list[w->count++] = i;
        }
    }
    if (data_02154940->xbc != 20) {
        sub->a = 0;
    }
    {
        H3 hw = *(H3 *) data_02148c8c;
        T4 tb = *(T4 *) data_02148c94;
        func_020fd5dc(w, func_021029c4, &tb, &hw, 3, 6, 40, w->count, sub->a);
    }
    w->x74 = -128;
    for (k = 0, acc = 0; k < 4; acc += 64, k++) {
        if (w->count > k) {
            w->x7c[k] = -256 - acc;
        } else {
            w->x7c[k] = 0;
        }
        v = w->x7c[k];
        func_020eefe8(2, k + 13, v, 0);
        func_020eefe8(2, k + 1, v, 0);
        func_020eefe8(2, k + 7, v, 0);
    }
    for (i = 0; i < 9; i++) {
        func_020eefe8(2, i + 18, 256, 0);
    }
    func_020e5994();
    func_020e5a50();
    func_020e57f0(0);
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
        func_0209edb4(se);
    }
}
