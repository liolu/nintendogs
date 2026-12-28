/* compiler: 1.2/base */
/* func_020e6514 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02146384[];
extern u8 data_02146390[];
extern u8 data_0214639c[];
extern u8 data_021463b8[];
extern u8 data_021463c4[];
extern u8 data_021331d8[];
extern u8 data_021331d4[];
extern u8 data_021463e0[];
extern u8 data_021463f8[];
extern u8 data_02146410[];
extern u8 data_02146428[];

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

extern Mgr *data_0215bca8;
extern Res *data_02158e90;
extern void func_0209404c(void *a);
extern void func_0210ea8c(s32 a);
extern s32 func_0210e9b4(s32 a, u8 *b);
extern void func_02112f60(s32 a, s32 b);
extern void func_02112f94(s32 a, s32 b);
extern void func_02112da0(s32 a, s32 b);
extern void func_02112d44(s32 a, s32 b);
extern void func_02101d3c(void);
extern void func_021018dc(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_021012c8(s32 a, s32 b);
extern s32 func_02090a64(s32 a, s32 b, s32 c);
extern void func_02101160(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020fc7c8(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_02112668(s32 a, u16 b, s32 c);
extern void func_02109010(void);
extern void func_020f862c(Work *w);
extern void func_020a1b40(s32 a);

void func_020f8218(Work *w) {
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
    func_0209404c(w->fb8);
    *state = -2;
    func_0210ea8c(21);
    a = func_0210e9b4(21, data_02146384);
    b = func_0210e9b4(21, data_02146390);
    c = func_0210e9b4(21, data_0214639c);
    d = func_0210e9b4(21, data_021463b8);
    e = func_0210e9b4(21, data_021463c4);
    func_02112f60(2, a);
    func_02112f94(2, b);
    func_02112da0(2, c);
    func_02112d44(2, e);
    func_02101d3c();
    for (k = 0; k < 2; k++) {
        func_021018dc(0, c, b, data_021331d8[k], 0);
        func_021012c8(0, data_021331d8[k]);
        func_02101160(0, d, data_021331d8[k], data_021331d4[k], func_02090a64(data_02158e90->f30, 201, k));
    }
    func_021018dc(0, c, b, 30, 0);
    func_021018dc(0, c, b, 31, 0);
    func_021012c8(0, 30);
    func_021012c8(0, 31);
    func_02101160(0, d, 30, 2, func_02090a64(data_02158e90->f30, 0x2f76, 0));
    func_02101160(0, d, 31, 3, func_02090a64(data_02158e90->f30, 0x2f77, 0));
    data_0215bca8->fc838 = 4;
    data_0215bca8->fc83c = 0;
    func_020fc7c8(21, data_021463e0, data_021463f8, data_02146410, data_02146428);
    for (i = 0; i < 32; i++) {
        func_02112668(2, i, 0);
    }
    func_02109010();
    func_020f862c(w);
    func_020a1b40(51);
}
