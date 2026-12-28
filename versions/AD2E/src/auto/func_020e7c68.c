/* compiler: 1.2/base */
/* func_0210e70c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_021451a0[];
extern u8 data_021451b4[];
extern u8 data_021451c8[];
extern u8 data_021451dc[];
extern u8 data_021451f8[];
extern u8 data_02145210[];
extern u8 data_02145224[];
extern u8 data_02145238[];
extern u8 data_0214523c[];

typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fc;
} Work;

typedef struct {
    u8 unk_00[0xc838];
    s32 fc838;
    s32 fc83c;
} Mgr;

extern void func_020e7f9c(s32 a);
extern s32 func_020e7ec4(s32 a, u8 *b);
extern void func_020ec2f4(s32 a, s32 b);
extern void func_020ec328(s32 a, s32 b);
extern void func_020ec2c0(s32 a, s32 b);
extern void func_020ec134(s32 a, s32 b);
extern void func_020ec0d8(s32 a, s32 b);
extern void func_020d6240(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_020eb9fc(s32 a, u16 b, s32 c);
extern void func_020d6384(s32 a, s32 b, s32 c);
extern void func_020db55c(void);
extern s32 func_020db0fc(s32 a, s32 b, s32 c, u16 d, s32 e);
extern void *func_020d640c(s32 a, s32 b, s32 c, s32 d);
extern void func_020db44c(s32 a, s32 b);
extern void func_020db03c(s32 a, s32 b, s32 c);
extern void func_020da98c(s32 a, s32 b, u16 c, u16 d, void *e);
extern void func_020e28d4(void);
extern void func_020e23fc(s32 a);

void func_020e7c68(Work *w) {
    s32 j;

    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
    s32 i;

    w->f0 = 0;
    func_020e7f9c(10);
    a = func_020e7ec4(10, data_021451a0);
    b = func_020e7ec4(10, data_021451b4);
    c = func_020e7ec4(10, data_021451c8);
    d = func_020e7ec4(10, data_021451dc);
    e = func_020e7ec4(10, data_021451f8);
    func_020ec2f4(2, a);
    func_020ec328(2, b);
    func_020ec2c0(2, c);
    func_020ec134(2, d);
    func_020ec0d8(2, e);
    ((Mgr *) data_02159e70)->fc838 = 5;
    ((Mgr *) data_02159e70)->fc83c = 1;
    func_020d6240(10, data_02145210, data_02145224, data_02145238, data_0214523c);
    for (j = 0; j < 7; j++) {
        func_020eb9fc(2, j + 14, 0);
    }
    func_020d6384(2, 0, 3);
    func_020db55c();
    for (i = 0; i < 7; i++) {
        u16 id;
        s32 h;
        void *q;
        id = i;
        h  = func_020db0fc(0, d, b, id, 0);
        q  = func_020d640c(2, 0, 4000, i);
        func_020db44c(h, 0);
        func_020db03c(0, h, 14);
        if (q != NULL) {
            func_020da98c(0, c, id, id, q);
        }
    }
    w->fc = -1;
    func_020e28d4();
    func_020e23fc(0);
}
