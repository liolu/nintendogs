/* compiler: 1.2/base */
/* func_020fbe2c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0214c1a0[];
extern u8 data_0214c1ac[];
extern u8 data_0214c1b8[];
extern u8 data_0214c1d4[];
extern u8 data_0214c1e0[];
extern u8 data_0213100c[];
extern u8 data_02131008[];
extern u8 data_0214c1fc[];
extern u8 data_0214c214[];
extern u8 data_0214c22c[];
extern u8 data_0214c244[];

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

extern Mgr *data_0215b8b4;
extern Res *data_0215b830;
extern void func_020bada8(void *a);
extern void func_020eba8c(s32 a);
extern s32 func_020eb9b4(s32 a, u8 *b);
extern void func_020eff04(s32 a, s32 b);
extern void func_020eff38(s32 a, s32 b);
extern void func_020efd44(s32 a, s32 b);
extern void func_020efce8(s32 a, s32 b);
extern void func_020de7a0(void);
extern void func_020de340(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020ddd2c(s32 a, s32 b);
extern s32 func_020b7794(s32 a, s32 b, s32 c);
extern void func_020ddbc4(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020d924c(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_020ef63c(s32 a, u16 b, s32 c);
extern void func_020e5a34(void);
extern void func_0210df44(Work *w);
extern void func_021189f0(s32 a);

void func_0210db30(Work *w) {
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
    func_020bada8(w->fb8);
    *state = -2;
    func_020eba8c(21);
    a = func_020eb9b4(21, data_0214c1a0);
    b = func_020eb9b4(21, data_0214c1ac);
    c = func_020eb9b4(21, data_0214c1b8);
    d = func_020eb9b4(21, data_0214c1d4);
    e = func_020eb9b4(21, data_0214c1e0);
    func_020eff04(2, a);
    func_020eff38(2, b);
    func_020efd44(2, c);
    func_020efce8(2, e);
    func_020de7a0();
    for (k = 0; k < 2; k++) {
        func_020de340(0, c, b, data_0213100c[k], 0);
        func_020ddd2c(0, data_0213100c[k]);
        func_020ddbc4(0, d, data_0213100c[k], data_02131008[k], func_020b7794(data_0215b830->f30, 201, k));
    }
    func_020de340(0, c, b, 30, 0);
    func_020de340(0, c, b, 31, 0);
    func_020ddd2c(0, 30);
    func_020ddd2c(0, 31);
    func_020ddbc4(0, d, 30, 2, func_020b7794(data_0215b830->f30, 0x2f76, 0));
    func_020ddbc4(0, d, 31, 3, func_020b7794(data_0215b830->f30, 0x2f77, 0));
    data_0215b8b4->fc838 = 4;
    data_0215b8b4->fc83c = 0;
    func_020d924c(21, data_0214c1fc, data_0214c214, data_0214c22c, data_0214c244);
    for (i = 0; i < 32; i++) {
        func_020ef63c(2, i, 0);
    }
    func_020e5a34();
    func_0210df44(w);
    func_021189f0(51);
}
