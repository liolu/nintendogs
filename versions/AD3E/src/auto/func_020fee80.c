/* compiler: 1.2/base */
/* func_0210e70c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_021455cc[];
extern u8 data_021455e0[];
extern u8 data_021455f4[];
extern u8 data_02145608[];
extern u8 data_02145624[];
extern u8 data_0214563c[];
extern u8 data_02145650[];
extern u8 data_02145664[];
extern u8 data_02145668[];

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

extern void func_020ff1b4(s32 a);
extern s32 func_020ff0dc(s32 a, u8 *b);
extern void func_0210350c(s32 a, s32 b);
extern void func_02103540(s32 a, s32 b);
extern void func_021034d8(s32 a, s32 b);
extern void func_0210334c(s32 a, s32 b);
extern void func_021032f0(s32 a, s32 b);
extern void func_020ed458(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_02102c14(s32 a, u16 b, s32 c);
extern void func_020ed59c(s32 a, s32 b, s32 c);
extern void func_020f2774(void);
extern s32 func_020f2314(s32 a, s32 b, s32 c, u16 d, s32 e);
extern void *func_020ed624(s32 a, s32 b, s32 c, s32 d);
extern void func_020f2664(s32 a, s32 b);
extern void func_020f2254(s32 a, s32 b, s32 c);
extern void func_020f1ba4(s32 a, s32 b, u16 c, u16 d, void *e);
extern void func_020f9aec(void);
extern void func_020f9614(s32 a);

void func_020fee80(Work *w) {
    s32 j;

    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
    s32 i;

    w->f0 = 0;
    func_020ff1b4(10);
    a = func_020ff0dc(10, data_021455cc);
    b = func_020ff0dc(10, data_021455e0);
    c = func_020ff0dc(10, data_021455f4);
    d = func_020ff0dc(10, data_02145608);
    e = func_020ff0dc(10, data_02145624);
    func_0210350c(2, a);
    func_02103540(2, b);
    func_021034d8(2, c);
    func_0210334c(2, d);
    func_021032f0(2, e);
    ((Mgr *) data_02159eb4)->fc838 = 5;
    ((Mgr *) data_02159eb4)->fc83c = 1;
    func_020ed458(10, data_0214563c, data_02145650, data_02145664, data_02145668);
    for (j = 0; j < 7; j++) {
        func_02102c14(2, j + 14, 0);
    }
    func_020ed59c(2, 0, 3);
    func_020f2774();
    for (i = 0; i < 7; i++) {
        u16 id;
        s32 h;
        void *q;
        id = i;
        h  = func_020f2314(0, d, b, id, 0);
        q  = func_020ed624(2, 0, 4000, i);
        func_020f2664(h, 0);
        func_020f2254(0, h, 14);
        if (q != NULL) {
            func_020f1ba4(0, c, id, id, q);
        }
    }
    w->fc = -1;
    func_020f9aec();
    func_020f9614(0);
}
