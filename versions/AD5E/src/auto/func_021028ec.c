/* compiler: 1.2/base */
/* func_020f0ca0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_021460a0[];
extern u8 data_021460ac[];
extern u8 data_021460b8[];
extern u8 data_021460d4[];
extern u8 data_021460e0[];
extern u8 data_02131a00[];
extern u8 data_021319fc[];
extern u8 data_021460fc[];
extern u8 data_02146114[];
extern u8 data_0214612c[];
extern u8 data_02146144[];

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

extern Mgr *data_02159f08;
extern Res *data_02159e50;
extern void func_020cf170(void *a);
extern void func_02118b9c(s32 a);
extern s32 func_02118ac4(s32 a, u8 *b);
extern void func_0211cef4(s32 a, s32 b);
extern void func_0211cf28(s32 a, s32 b);
extern void func_0211cd34(s32 a, s32 b);
extern void func_0211ccd8(s32 a, s32 b);
extern void func_0210c15c(void);
extern void func_0210bcfc(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_0210b6e8(s32 a, s32 b);
extern s32 func_020cbbe8(s32 a, s32 b, s32 c);
extern void func_0210b58c(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_02106e40(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_0211c5fc(s32 a, u16 b, s32 c);
extern void func_021131a0(void);
extern void func_02102d00(Work *w);
extern void func_0208ff8c(s32 a);

void func_021028ec(Work *w) {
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
    func_02118b9c(21);
    a = func_02118ac4(21, data_021460a0);
    b = func_02118ac4(21, data_021460ac);
    c = func_02118ac4(21, data_021460b8);
    d = func_02118ac4(21, data_021460d4);
    e = func_02118ac4(21, data_021460e0);
    func_0211cef4(2, a);
    func_0211cf28(2, b);
    func_0211cd34(2, c);
    func_0211ccd8(2, e);
    func_0210c15c();
    for (k = 0; k < 2; k++) {
        func_0210bcfc(0, c, b, data_02131a00[k], 0);
        func_0210b6e8(0, data_02131a00[k]);
        func_0210b58c(0, d, data_02131a00[k], data_021319fc[k], func_020cbbe8(data_02159e50->f30, 201, k));
    }
    func_0210bcfc(0, c, b, 30, 0);
    func_0210bcfc(0, c, b, 31, 0);
    func_0210b6e8(0, 30);
    func_0210b6e8(0, 31);
    func_0210b58c(0, d, 30, 2, func_020cbbe8(data_02159e50->f30, 0x2f76, 0));
    func_0210b58c(0, d, 31, 3, func_020cbbe8(data_02159e50->f30, 0x2f77, 0));
    data_02159f08->fc838 = 4;
    data_02159f08->fc83c = 0;
    func_02106e40(21, data_021460fc, data_02146114, data_0214612c, data_02146144);
    for (i = 0; i < 32; i++) {
        func_0211c5fc(2, i, 0);
    }
    func_021131a0();
    func_02102d00(w);
    func_0208ff8c(51);
}
