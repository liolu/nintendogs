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
    u8 fb8[0x914 - 0xb8];
    s32 f1ca4;
} Work;

typedef struct {
    u8 pad00[0x30];
    s32 f30;
} Res;

typedef struct {
    u8 pad00[0xb4a8];
    s32 fc838;
    s32 fc83c;
} Mgr;

extern u8 data_02146c00[];
extern u8 data_02146c0c[];
extern u8 data_02146c18[];
extern u8 data_02146c34[];
extern u8 data_02146c40[];
extern u8 data_0212fe88[];
extern u8 data_0212fe84[];
extern Mgr *data_02153740;
extern Res *data_02154c3c;
extern u8 data_02146ca4[];
extern u8 data_02146c5c[];
extern u8 data_02146c74[];
extern u8 data_02146c8c[];
extern void func_020c99bc(void *a);
extern void func_020b50fc(s32 a);
extern s32 func_020b5024(s32 a, u8 *b);
extern void func_020b93d4(s32 a, s32 b);
extern void func_020b9408(s32 a, s32 b);
extern void func_020b9218(s32 a, s32 b);
extern void func_020b91bc(s32 a, s32 b);
extern void func_020a8ec4(void);
extern void func_020a8a64(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020a8458(s32 a, s32 b);
extern s32 func_020c6534(s32 a, s32 b, s32 c);
extern void func_020a82fc(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020a3c40(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_020b8b0c(s32 a, u16 b, s32 c);
extern void func_020af8cc(void);
extern void func_020e6120(Work *w);
extern void func_020f07bc(s32 a);

void func_020e5d0c(Work *w) {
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
    func_020c99bc(w->fb8);
    *state = -2;
    func_020b50fc(21);
    a = func_020b5024(21, data_02146c00);
    b = func_020b5024(21, data_02146c0c);
    c = func_020b5024(21, data_02146c18);
    d = func_020b5024(21, data_02146c34);
    e = func_020b5024(21, data_02146c40);
    func_020b93d4(2, a);
    func_020b9408(2, b);
    func_020b9218(2, c);
    func_020b91bc(2, e);
    func_020a8ec4();
    for (k = 0; k < 2; k++) {
        func_020a8a64(0, c, b, data_0212fe88[k], 0);
        func_020a8458(0, data_0212fe88[k]);
        func_020a82fc(0, d, data_0212fe88[k], data_0212fe84[k], func_020c6534(data_02154c3c->f30, 201, k));
    }
    func_020a8a64(0, c, b, 30, 0);
    func_020a8a64(0, c, b, 31, 0);
    func_020a8458(0, 30);
    func_020a8458(0, 31);
    func_020a82fc(0, d, 30, 2, func_020c6534(data_02154c3c->f30, 0x2f76, 0));
    func_020a82fc(0, d, 31, 3, func_020c6534(data_02154c3c->f30, 0x2f77, 0));
    data_02153740->fc838 = 4;
    data_02153740->fc83c = 0;
    func_020a3c40(21, data_02146c5c, data_02146c74, data_02146c8c, data_02146ca4);
    for (i = 0; i < 32; i++) {
        func_020b8b0c(2, i, 0);
    }
    func_020af8cc();
    func_020e6120(w);
    func_020f07bc(51);
}
