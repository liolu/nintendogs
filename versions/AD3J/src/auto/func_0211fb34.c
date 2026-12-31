/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02068d08 from chasmlol/nintendogs-decomp (demoport.py) */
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
    u8 fb8[0x910 - 0xb8];
    s32 f1ca4;
} Work;

typedef struct {
    u8 pad00[0x30];
    s32 f30;
} Res;

typedef struct {
    u8 pad00[0xb3a0];
    s32 fc838;
    s32 fc83c;
} Mgr;

extern u8 data_02148f4c[];
extern u8 data_02148f58[];
extern u8 data_02148f74[];
extern u8 data_02148f80[];
extern u8 data_02132710[];
extern u8 data_0213270c[];
extern u8 data_02148f40[];
extern Mgr *data_021554e8;
extern Res *data_021569e4;
extern u8 data_02148f9c[];
extern u8 data_02148fb4[];
extern u8 data_02148fcc[];
extern u8 data_02148fe4[];
extern void func_021037ec(void *a);
extern void func_020ef708(s32 a);
extern s32 func_020ef630(s32 a, u8 *b);
extern void func_020f3964(s32 a, s32 b);
extern void func_020f3998(s32 a, s32 b);
extern void func_020f37a8(s32 a, s32 b);
extern void func_020f374c(s32 a, s32 b);
extern void func_020e38ac(void);
extern void func_020e344c(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020e2e40(s32 a, s32 b);
extern s32 func_02100478(s32 a, s32 b, s32 c);
extern void func_020e2ce4(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020de60c(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_020f309c(s32 a, u16 b, s32 c);
extern void func_020e9f0c(void);
extern void func_0211ff40(Work *w);
extern void func_0200ecb4(s32 a);

void func_0211fb34(Work *w) {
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
    func_021037ec(w->fb8);
    *state = -2;
    func_020ef708(21);
    a = func_020ef630(21, data_02148f40);
    b = func_020ef630(21, data_02148f4c);
    c = func_020ef630(21, data_02148f58);
    d = func_020ef630(21, data_02148f74);
    e = func_020ef630(21, data_02148f80);
    func_020f3964(2, a);
    func_020f3998(2, b);
    func_020f37a8(2, c);
    func_020f374c(2, e);
    func_020e38ac();
    for (k = 0; k < 2; k++) {
        func_020e344c(0, c, b, data_02132710[k], 0);
        func_020e2e40(0, data_02132710[k]);
        func_020e2ce4(0, d, data_02132710[k], data_0213270c[k], func_02100478(data_021569e4->f30, 201, k));
    }
    func_020e344c(0, c, b, 30, 0);
    func_020e344c(0, c, b, 31, 0);
    func_020e2e40(0, 30);
    func_020e2e40(0, 31);
    func_020e2ce4(0, d, 30, 2, func_02100478(data_021569e4->f30, 0x2f76, 0));
    func_020e2ce4(0, d, 31, 3, func_02100478(data_021569e4->f30, 0x2f77, 0));
    data_021554e8->fc838 = 4;
    data_021554e8->fc83c = 0;
    func_020de60c(21, data_02148f9c, data_02148fb4, data_02148fcc, data_02148fe4);
    for (i = 0; i < 32; i++) {
        func_020f309c(2, i, 0);
    }
    func_020e9f0c();
    func_0211ff40(w);
    func_0200ecb4(51);
}
