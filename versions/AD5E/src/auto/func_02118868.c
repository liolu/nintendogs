/* compiler: 1.2/base */
/* func_0210e70c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_02148258[];
extern u8 data_0214826c[];
extern u8 data_02148280[];
extern u8 data_02148294[];
extern u8 data_021482b0[];
extern u8 data_021482c8[];
extern u8 data_021482dc[];
extern u8 data_021482f0[];
extern u8 data_021482f4[];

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

extern void func_02118b9c(s32 a);
extern s32 func_02118ac4(s32 a, u8 *b);
extern void func_0211cef4(s32 a, s32 b);
extern void func_0211cf28(s32 a, s32 b);
extern void func_0211cec0(s32 a, s32 b);
extern void func_0211cd34(s32 a, s32 b);
extern void func_0211ccd8(s32 a, s32 b);
extern void func_02106e40(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_0211c5fc(s32 a, u16 b, s32 c);
extern void func_02106f84(s32 a, s32 b, s32 c);
extern void func_0210c15c(void);
extern s32 func_0210bcfc(s32 a, s32 b, s32 c, u16 d, s32 e);
extern void *func_0210700c(s32 a, s32 b, s32 c, s32 d);
extern void func_0210c04c(s32 a, s32 b);
extern void func_0210bc3c(s32 a, s32 b, s32 c);
extern void func_0210b58c(s32 a, s32 b, u16 c, u16 d, void *e);
extern void func_021134d4(void);
extern void func_02112ffc(s32 a);

void func_02118868(Work *w) {
    s32 j;

    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
    s32 i;

    w->f0 = 0;
    func_02118b9c(10);
    a = func_02118ac4(10, data_02148258);
    b = func_02118ac4(10, data_0214826c);
    c = func_02118ac4(10, data_02148280);
    d = func_02118ac4(10, data_02148294);
    e = func_02118ac4(10, data_021482b0);
    func_0211cef4(2, a);
    func_0211cf28(2, b);
    func_0211cec0(2, c);
    func_0211cd34(2, d);
    func_0211ccd8(2, e);
    ((Mgr *) data_02159f08)->fc838 = 5;
    ((Mgr *) data_02159f08)->fc83c = 1;
    func_02106e40(10, data_021482c8, data_021482dc, data_021482f0, data_021482f4);
    for (j = 0; j < 7; j++) {
        func_0211c5fc(2, j + 14, 0);
    }
    func_02106f84(2, 0, 3);
    func_0210c15c();
    for (i = 0; i < 7; i++) {
        u16 id;
        s32 h;
        void *q;
        id = i;
        h  = func_0210bcfc(0, d, b, id, 0);
        q  = func_0210700c(2, 0, 4000, i);
        func_0210c04c(h, 0);
        func_0210bc3c(0, h, 14);
        if (q != NULL) {
            func_0210b58c(0, c, id, id, q);
        }
    }
    w->fc = -1;
    func_021134d4();
    func_02112ffc(0);
}
