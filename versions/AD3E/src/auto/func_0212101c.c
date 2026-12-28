/* compiler: 1.2/base */
/* func_020f81bc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0214b90c[];
extern u8 data_0214b918[];
extern u8 data_0214b924[];
extern u8 data_0214b940[];
extern u8 data_0214b94c[];
extern u8 data_021319fc[];
extern u8 data_021319f8[];
extern u8 data_0214b968[];
extern u8 data_0214b980[];
extern u8 data_0214b998[];
extern u8 data_0214b9b0[];

typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fc;
    s32 f10;
    s32 f14;
    s32 f18[2][2];
    u8 pad28[0xb8 - 0x28];
    u8 fb8[0x1ca4 - 0xb8];
    s32 f1ca4;
} Work;

typedef struct {
    u8 unk_00[0x30];
    s32 f30;
} Res;

typedef struct {
    u8 unk_00[0xc838];
    s32 fc838;
    s32 fc83c;
} Mgr;

extern Mgr *data_02159eb4;
extern Res *data_02159e30;
extern void func_020cf170(void *a);
extern void func_020ff1b4(s32 a);
extern s32 func_020ff0dc(s32 a, u8 *b);
extern void func_0210350c(s32 a, s32 b);
extern void func_02103540(s32 a, s32 b);
extern void func_0210334c(s32 a, s32 b);
extern void func_021032f0(s32 a, s32 b);
extern void func_020f2774(void);
extern void func_020f2314(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020f1d00(s32 a, s32 b);
extern s32 func_020cbbe8(s32 a, s32 b, s32 c);
extern void func_020f1ba4(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020ed458(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_02102c14(s32 a, u16 b, s32 c);
extern void func_020f97b8(void);
extern void func_02121430(Work *w);
extern void func_0208ff8c(s32 a);

void func_0212101c(Work *w) {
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
    func_020cf170(w->fb8);
    *state = -2;
    func_020ff1b4(21);
    a = func_020ff0dc(21, data_0214b90c);
    b = func_020ff0dc(21, data_0214b918);
    c = func_020ff0dc(21, data_0214b924);
    d = func_020ff0dc(21, data_0214b940);
    e = func_020ff0dc(21, data_0214b94c);
    func_0210350c(2, a);
    func_02103540(2, b);
    func_0210334c(2, c);
    func_021032f0(2, e);
    func_020f2774();
    for (k = 0; k < 2; k++) {
        func_020f2314(0, c, b, data_021319fc[k], 0);
        func_020f1d00(0, data_021319fc[k]);
        func_020f1ba4(0, d, data_021319fc[k], data_021319f8[k], func_020cbbe8(data_02159e30->f30, 201, k));
    }
    func_020f2314(0, c, b, 30, 0);
    func_020f2314(0, c, b, 31, 0);
    func_020f1d00(0, 30);
    func_020f1d00(0, 31);
    func_020f1ba4(0, d, 30, 2, func_020cbbe8(data_02159e30->f30, 0x2f76, 0));
    func_020f1ba4(0, d, 31, 3, func_020cbbe8(data_02159e30->f30, 0x2f77, 0));
    data_02159eb4->fc838 = 4;
    data_02159eb4->fc83c = 0;
    func_020ed458(21, data_0214b968, data_0214b980, data_0214b998, data_0214b9b0);
    for (i = 0; i < 32; i++) {
        func_02102c14(2, i, 0);
    }
    func_020f97b8();
    func_02121430(w);
    func_0208ff8c(51);
}
