/* compiler: 1.2/base */
/* func_020c22dc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
#include "globals.h"



typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fc;
} Work;

typedef struct {
    u8 unk_00[0xc83c];
    s32 fc838;
    s32 fc83c;
} Mgr;

extern void func_020eba8c(s32 a);
extern s32 func_020eb9b4(s32 a, u8 *b);
extern void func_020eff04(s32 a, s32 b);
extern void func_020eff38(s32 a, s32 b);
extern void func_020efed0(s32 a, s32 b);
extern void func_020efd44(s32 a, s32 b);
extern void func_020efce8(s32 a, s32 b);
extern void func_020d924c(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_020ef63c(s32 a, u16 b, s32 c);
extern void func_020d9390(s32 a, s32 b, s32 c);
extern void func_020de7a0(void);
extern s32 func_020de340(s32 a, s32 b, s32 c, u16 d, s32 e);
extern void *func_020d9418(s32 a, s32 b, s32 c, s32 d);
extern void func_020de690(s32 a, s32 b);
extern void func_020de280(s32 a, s32 b, s32 c);
extern void func_020ddbc4(s32 a, s32 b, u16 c, u16 d, void *e);
extern void func_020e5d68(void);
extern void func_020e5890(s32 a);

void func_020eb758(Work *w) {
    s32 j;

    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
    s32 i;

    w->f0 = 0;
    func_020eba8c(10);
    a = func_020eb9b4(10, data_02145db8);
    b = func_020eb9b4(10, data_02145dcc);
    c = func_020eb9b4(10, data_02145de0);
    d = func_020eb9b4(10, data_02145df4);
    e = func_020eb9b4(10, data_02145e10);
    func_020eff04(2, a);
    func_020eff38(2, b);
    func_020efed0(2, c);
    func_020efd44(2, d);
    func_020efce8(2, e);
    ((Mgr *) data_0215b8b4)->fc838 = 5;
    ((Mgr *) data_0215b8b4)->fc83c = 1;
    func_020d924c(10, data_02145e28, data_02145e3c, data_02145e50, data_02145e54);
    for (j = 0; j < 7; j++) {
        func_020ef63c(2, j + 14, 0);
    }
    func_020d9390(2, 0, 3);
    func_020de7a0();
    for (i = 0; i < 7; i++) {
        u16 id;
        s32 h;
        void *q;
        id = i;
        h  = func_020de340(0, d, b, id, 0);
        q  = func_020d9418(2, 0, 4000, i);
        func_020de690(h, 0);
        func_020de280(0, h, 14);
        if (q != NULL) {
            func_020ddbc4(0, c, id, id, q);
        }
    }
    w->fc = -1;
    func_020e5d68();
    func_020e5890(0);
}
