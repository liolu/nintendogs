/* compiler: 1.2/base */
/* func_020f81bc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0214b4e0[];
extern u8 data_0214b4ec[];
extern u8 data_0214b4f8[];
extern u8 data_0214b514[];
extern u8 data_0214b520[];
extern u8 data_02131958[];
extern u8 data_02131954[];
extern u8 data_0214b53c[];
extern u8 data_0214b554[];
extern u8 data_0214b56c[];
extern u8 data_0214b584[];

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

extern Mgr *data_02159e70;
extern Res *data_02159e30;
extern void func_020cf170(void *a);
extern void func_020e7f9c(s32 a);
extern s32 func_020e7ec4(s32 a, u8 *b);
extern void func_020ec2f4(s32 a, s32 b);
extern void func_020ec328(s32 a, s32 b);
extern void func_020ec134(s32 a, s32 b);
extern void func_020ec0d8(s32 a, s32 b);
extern void func_020db55c(void);
extern void func_020db0fc(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020daae8(s32 a, s32 b);
extern s32 func_020cbbe8(s32 a, s32 b, s32 c);
extern void func_020da98c(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020d6240(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_020eb9fc(s32 a, u16 b, s32 c);
extern void func_020e25a0(void);
extern void func_0210a21c(Work *w);
extern void func_0208ff8c(s32 a);

void func_02109e08(Work *w) {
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
    func_020e7f9c(21);
    a = func_020e7ec4(21, data_0214b4e0);
    b = func_020e7ec4(21, data_0214b4ec);
    c = func_020e7ec4(21, data_0214b4f8);
    d = func_020e7ec4(21, data_0214b514);
    e = func_020e7ec4(21, data_0214b520);
    func_020ec2f4(2, a);
    func_020ec328(2, b);
    func_020ec134(2, c);
    func_020ec0d8(2, e);
    func_020db55c();
    for (k = 0; k < 2; k++) {
        func_020db0fc(0, c, b, data_02131958[k], 0);
        func_020daae8(0, data_02131958[k]);
        func_020da98c(0, d, data_02131958[k], data_02131954[k], func_020cbbe8(data_02159e30->f30, 201, k));
    }
    func_020db0fc(0, c, b, 30, 0);
    func_020db0fc(0, c, b, 31, 0);
    func_020daae8(0, 30);
    func_020daae8(0, 31);
    func_020da98c(0, d, 30, 2, func_020cbbe8(data_02159e30->f30, 0x2f76, 0));
    func_020da98c(0, d, 31, 3, func_020cbbe8(data_02159e30->f30, 0x2f77, 0));
    data_02159e70->fc838 = 4;
    data_02159e70->fc83c = 0;
    func_020d6240(21, data_0214b53c, data_0214b554, data_0214b56c, data_0214b584);
    for (i = 0; i < 32; i++) {
        func_020eb9fc(2, i, 0);
    }
    func_020e25a0();
    func_0210a21c(w);
    func_0208ff8c(51);
}
