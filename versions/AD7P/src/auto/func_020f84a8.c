/* compiler: 1.2/base */
/* func_020f81bc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02146c18[];
extern u8 data_02146c24[];
extern u8 data_02146c30[];
extern u8 data_02146c4c[];
extern u8 data_02146c58[];
extern u8 data_02133a7c[];
extern u8 data_02133a78[];
extern u8 data_02146c74[];
extern u8 data_02146c8c[];
extern u8 data_02146ca4[];
extern u8 data_02146cbc[];

typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fc;
    s32 f10;
    s32 f14;
    s32 f18[2][2];
    u8 pad28[0xb8 - 0x28];
    u8 fb8[0x1ca8 - 0xb8];
    s32 f1ca4;
} Work;

typedef struct {
    u8 unk_00[0x30];
    s32 f30;
} Res;

typedef struct {
    u8 unk_00[0xc83c];
    s32 fc838;
    s32 fc83c;
} Mgr;

extern Mgr *data_0215bd78;
extern Res *data_02159710;
extern void func_02094200(void *a);
extern void func_0210f2f4(s32 a);
extern s32 func_0210f21c(s32 a, u8 *b);
extern void func_0211376c(s32 a, s32 b);
extern void func_021137a0(s32 a, s32 b);
extern void func_021135ac(s32 a, s32 b);
extern void func_02113550(s32 a, s32 b);
extern void func_02101fbc(void);
extern void func_02101b5c(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_02101548(s32 a, s32 b);
extern s32 func_02090c00(s32 a, s32 b, s32 c);
extern void func_021013e0(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020fca68(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_02112ea4(s32 a, u16 b, s32 c);
extern void func_0210929c(void);
extern void func_020f88bc(Work *w);
extern void func_020a1dd4(s32 a);

void func_020f84a8(Work *w) {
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
    func_02094200(w->fb8);
    *state = -2;
    func_0210f2f4(21);
    a = func_0210f21c(21, data_02146c18);
    b = func_0210f21c(21, data_02146c24);
    c = func_0210f21c(21, data_02146c30);
    d = func_0210f21c(21, data_02146c4c);
    e = func_0210f21c(21, data_02146c58);
    func_0211376c(2, a);
    func_021137a0(2, b);
    func_021135ac(2, c);
    func_02113550(2, e);
    func_02101fbc();
    for (k = 0; k < 2; k++) {
        func_02101b5c(0, c, b, data_02133a7c[k], 0);
        func_02101548(0, data_02133a7c[k]);
        func_021013e0(0, d, data_02133a7c[k], data_02133a78[k], func_02090c00(data_02159710->f30, 201, k));
    }
    func_02101b5c(0, c, b, 30, 0);
    func_02101b5c(0, c, b, 31, 0);
    func_02101548(0, 30);
    func_02101548(0, 31);
    func_021013e0(0, d, 30, 2, func_02090c00(data_02159710->f30, 0x2f76, 0));
    func_021013e0(0, d, 31, 3, func_02090c00(data_02159710->f30, 0x2f77, 0));
    data_0215bd78->fc838 = 4;
    data_0215bd78->fc83c = 0;
    func_020fca68(21, data_02146c74, data_02146c8c, data_02146ca4, data_02146cbc);
    for (i = 0; i < 32; i++) {
        func_02112ea4(2, i, 0);
    }
    func_0210929c();
    func_020f88bc(w);
    func_020a1dd4(51);
}
