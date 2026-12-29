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
    u8 padf0[0x984 - 0xf0];
    Sub sub;            /* 0x984 */
} Work;

typedef struct {
    u8 pad[0xbc];
    s32 xbc;
    u8 pad2[0xb3a0 - 0xc0];
    s32 xc838;
    s32 xc83c;
} Glbbe48;

extern u8 data_0213dcb8[];
extern u8 data_0213dccc[];
extern u8 data_0213dce0[];
extern u8 data_0213dcf4[];
extern u8 data_0213dd10[];
extern u8 data_0213dd28[];
extern u8 data_0213dd40[];
extern u8 data_0213dd58[];
extern u8 data_0213dd78[];
extern Glbbe48 *data_021554e8;
extern u8 data_0213dc74[];
extern u8 data_0213dc6c[];

extern void func_020ef708(s32 a);
extern s32 func_020ef630(s32 a, const void *b);
extern void func_020f3964(s32 a, s32 b);
extern void func_020f3998(s32 a, s32 b);
extern void func_020f3930(s32 a, s32 b);
extern void func_020f37a8(s32 a, s32 b);
extern void func_020f374c(s32 a, s32 b);
extern void func_020de60c(s32 a, const void *b, const void *c, const void *d, const void *e);
extern void func_020e38ac(void);
extern void func_020e344c(s32 a, s32 b, s32 c, s32 d, s32 e);
extern s32 *func_02102084(s16 a);
extern void func_020bf4f8(void);
extern void func_020ba1a0(Work *w, void (*cb)(void), T4 *a, H3 *b, s32 c, s32 d, s32 e, s32 f, s32 g);
extern void func_020f3278(s32 a, u16 b, s16 c, s32 d);
extern void func_020e9f0c(void);
extern void func_020e9fc8(void);
extern void func_020e9d68(s32 a);
extern void func_0200ecb4(s32 a);

void func_020bf180(Work *w) {
    s16 v;
    s32 acc;
    s32 k;
    Sub *sub;
    s32 h0, h1, h2, h3, h4;
    s32 i;
    s32 se;

    sub = &w->sub;
    func_020ef708(67);
    h0 = func_020ef630(67, data_0213dcb8);
    h1 = func_020ef630(67, data_0213dccc);
    h2 = func_020ef630(67, data_0213dce0);
    h3 = func_020ef630(67, data_0213dcf4);
    h4 = func_020ef630(67, data_0213dd10);
    func_020f3964(2, h0);
    func_020f3998(2, h1);
    func_020f3930(2, h2);
    func_020f37a8(2, h3);
    func_020f374c(2, h4);
    func_020de60c(67, data_0213dd28, data_0213dd40, data_0213dd58, data_0213dd78);
    data_021554e8->xc838 = 4;
    data_021554e8->xc83c = 0;
    func_020e38ac();
    for (i = 0; i < 6; i++) {
        func_020e344c(0, h3, h1, i + 12, 0);
    }
    w->count = 0;
    for (i = 0; i < 50; i++) {
        s32 *p = func_02102084(i);
        if (p[0] != 0 || p[1] != 0) {
            w->list[w->count++] = i;
        }
    }
    if (data_021554e8->xbc != 20) {
        sub->a = 0;
    }
    {
        H3 hw = *(H3 *) data_0213dc6c;
        T4 tb = *(T4 *) data_0213dc74;
        func_020ba1a0(w, func_020bf4f8, &tb, &hw, 3, 6, 40, w->count, sub->a);
    }
    w->x74 = -128;
    for (k = 0, acc = 0; k < 4; acc += 64, k++) {
        if (w->count > k) {
            w->x7c[k] = -256 - acc;
        } else {
            w->x7c[k] = 0;
        }
        v = w->x7c[k];
        func_020f3278(2, k + 13, v, 0);
        func_020f3278(2, k + 1, v, 0);
        func_020f3278(2, k + 7, v, 0);
    }
    for (i = 0; i < 9; i++) {
        func_020f3278(2, i + 18, 256, 0);
    }
    func_020e9f0c();
    func_020e9fc8();
    func_020e9d68(0);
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
        func_0200ecb4(se);
    }
}
