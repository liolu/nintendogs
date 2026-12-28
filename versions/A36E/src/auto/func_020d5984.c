/* compiler: 1.2/base */
/* func_020f81bc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fc;
    s32 f10;
    s32 f14;
    s32 f18[2][2];
    u8 pad28[0xb8 - 0x28];
    u8 fb8[0xac8 - 0xb8];
    s32 f1ca4;
} Work;

typedef struct {
    u8 pad00[0x30];
    s32 f30;
} Res;

typedef struct {
    u8 pad00[0xb65c];
    s32 fc838;
    s32 fc83c;
} Mgr;

extern u8 data_02140cbc[];
extern u8 data_02140cc8[];
extern u8 data_02140cd4[];
extern u8 data_02140cf0[];
extern u8 data_02140cfc[];
extern u8 data_0212f3e8[];
extern u8 data_0212f3e4[];
extern Mgr *data_02154940;
extern Res *data_021534c4;
extern u8 data_02140d60[];
extern u8 data_02140d18[];
extern u8 data_02140d30[];
extern u8 data_02140d48[];
extern void func_020917c4(void *a);
extern void func_020eb2b4(s32 a);
extern s32 func_020eb1dc(s32 a, u8 *b);
extern void func_020ef69c(s32 a, s32 b);
extern void func_020ef6c8(s32 a, s32 b);
extern void func_020ef4f8(s32 a, s32 b);
extern void func_020ef4a4(s32 a, s32 b);
extern void func_020deef0(void);
extern void func_020dea90(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020de480(s32 a, s32 b);
extern s32 func_0208e2e4(s32 a, s32 b, s32 c);
extern void func_020de324(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020d9c9c(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_020eee24(s32 a, u16 b, s32 c);
extern void func_020e5994(void);
extern void func_020d5d98(Work *w);
extern void func_0209edb4(s32 a);

void func_020d5984(Work *w) {
    s32 i;
    s32 j;
    s32 k;
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
    s32 *state;

    w->f8  = 0;
    w->f0  = 0;
    w->f4  = w->f0;
    w->fc  = 0x64000;
    w->f10 = 0;
    w->f14 = 0x1e000;
    state  = &w->f1ca4;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            w->f18[i][j] = 0;
        }
    }
    func_020917c4(w->fb8);
    *state = -2;
    func_020eb2b4(21);
    a = func_020eb1dc(21, data_02140cbc);
    b = func_020eb1dc(21, data_02140cc8);
    c = func_020eb1dc(21, data_02140cd4);
    d = func_020eb1dc(21, data_02140cf0);
    e = func_020eb1dc(21, data_02140cfc);
    func_020ef69c(2, a);
    func_020ef6c8(2, b);
    func_020ef4f8(2, c);
    func_020ef4a4(2, e);
    func_020deef0();
    for (k = 0; k < 2; k++) {
        func_020dea90(0, c, b, data_0212f3e8[k], 0);
        func_020de480(0, data_0212f3e8[k]);
        func_020de324(0, d, data_0212f3e8[k], data_0212f3e4[k], func_0208e2e4(data_021534c4->f30, 201, k));
    }
    func_020dea90(0, c, b, 30, 0);
    func_020dea90(0, c, b, 31, 0);
    func_020de480(0, 30);
    func_020de480(0, 31);
    func_020de324(0, d, 30, 2, func_0208e2e4(data_021534c4->f30, 0x2f76, 0));
    func_020de324(0, d, 31, 3, func_0208e2e4(data_021534c4->f30, 0x2f77, 0));
    data_02154940->fc838 = 4;
    data_02154940->fc83c = 0;
    func_020d9c9c(21, data_02140d18, data_02140d30, data_02140d48, data_02140d60);
    for (i = 0; i < 32; i++) {
        func_020eee24(2, i, 0);
    }
    func_020e5994();
    func_020d5d98(w);
    func_0209edb4(51);
}
