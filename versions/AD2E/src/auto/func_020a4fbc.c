/* compiler: 1.2/base */
/* func_02126210 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_0213e644[];
extern u8 data_0213e658[];
extern u8 data_0213e66c[];
extern u8 data_0213e680[];
extern u8 data_0213e69c[];
extern u8 data_0213e6b4[];
extern u8 data_0213e6cc[];
extern u8 data_0213e6e4[];
extern u8 data_0213e704[];
extern u8 data_0213e5f8[];
extern u8 data_0213e600[];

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

extern void func_020e7f9c(s32 a);
extern s32 func_020e7ec4(s32 a, const void *b);
extern void func_020ec2f4(s32 a, s32 b);
extern void func_020ec328(s32 a, s32 b);
extern void func_020ec2c0(s32 a, s32 b);
extern void func_020ec134(s32 a, s32 b);
extern void func_020ec0d8(s32 a, s32 b);
extern void func_020d6240(s32 a, const void *b, const void *c, const void *d, const void *e);
extern void func_020db55c(void);
extern void func_020db0fc(s32 a, s32 b, s32 c, s32 d, s32 e);
extern s32 *func_020cd9cc(s16 a);
extern void func_020a5334(void);
extern void func_0209ff1c(Work *w, void (*cb)(void), T4 *a, H3 *b, s32 c, s32 d, s32 e, s32 f, s32 g);
extern void func_020ebbdc(s32 a, u16 b, s16 c, s32 d);
extern void func_020e25a0(void);
extern void func_020e265c(void);
extern void func_020e23fc(s32 a);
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
    func_020e7f9c(67);
    h0 = func_020e7ec4(67, data_0213e644);
    h1 = func_020e7ec4(67, data_0213e658);
    h2 = func_020e7ec4(67, data_0213e66c);
    h3 = func_020e7ec4(67, data_0213e680);
    h4 = func_020e7ec4(67, data_0213e69c);
    func_020ec2f4(2, h0);
    func_020ec328(2, h1);
    func_020ec2c0(2, h2);
    func_020ec134(2, h3);
    func_020ec0d8(2, h4);
    func_020d6240(67, data_0213e6b4, data_0213e6cc, data_0213e6e4, data_0213e704);
    ((Glbbe48 *) data_02159e70)->xc838 = 4;
    ((Glbbe48 *) data_02159e70)->xc83c = 0;
    func_020db55c();
    for (i = 0; i < 6; i++) {
        func_020db0fc(0, h3, h1, i + 12, 0);
    }
    w->count = 0;
    for (i = 0; i < 50; i++) {
        s32 *p = func_020cd9cc(i);
        if (p[0] != 0 || p[1] != 0) {
            w->list[w->count++] = i;
        }
    }
    if (((Glbbe48 *) data_02159e70)->xbc != 20) {
        sub->a = 0;
    }
    {
        H3 hw = *(H3 *) data_0213e5f8;
        T4 tb = *(T4 *) data_0213e600;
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
        func_020ebbdc(2, k + 13, v, 0);
        func_020ebbdc(2, k + 1, v, 0);
        func_020ebbdc(2, k + 7, v, 0);
    }
    for (i = 0; i < 9; i++) {
        func_020ebbdc(2, i + 18, 256, 0);
    }
    func_020e25a0();
    func_020e265c();
    func_020e23fc(0);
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
