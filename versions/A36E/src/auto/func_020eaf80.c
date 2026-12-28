/* compiler: 1.2/base */
/* func_0210e70c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fc;
} Work;

typedef struct {
    u8 pad00[0xb65c];
    s32 fc838;
    s32 fc83c;
} Mgr;

extern u8 data_02142d54[];
extern u8 data_02142d68[];
extern u8 data_02142d7c[];
extern u8 data_02142d90[];
extern u8 data_02142dac[];
extern Mgr *data_02154940;
extern u8 data_02142df0[];
extern u8 data_02142dc4[];
extern u8 data_02142dd8[];
extern u8 data_02142dec[];
extern void func_020eb2b4(s32 a);
extern s32 func_020eb1dc(s32 a, u8 *b);
extern void func_020ef69c(s32 a, s32 b);
extern void func_020ef6c8(s32 a, s32 b);
extern void func_020ef670(s32 a, s32 b);
extern void func_020ef4f8(s32 a, s32 b);
extern void func_020ef4a4(s32 a, s32 b);
extern void func_020d9c9c(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_020eee24(s32 a, u16 b, s32 c);
extern void func_020d9dd0(s32 a, s32 b, s32 c);
extern void func_020deef0(void);
extern s32 func_020dea90(s32 a, s32 b, s32 c, u16 d, s32 e);
extern void *func_020d9e50(s32 a, s32 b, s32 c, s32 d);
extern void func_020dede0(s32 a, s32 b);
extern void func_020de9d0(s32 a, s32 b, s32 c);
extern void func_020de324(s32 a, s32 b, u16 c, u16 d, void *e);
extern void func_020e5cc8(void);
extern void func_020e57f0(s32 a);

void func_020eaf80(Work *w) {
    s32 j;

    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
    s32 i;

    w->f0 = 0;
    func_020eb2b4(10);
    a = func_020eb1dc(10, data_02142d54);
    b = func_020eb1dc(10, data_02142d68);
    c = func_020eb1dc(10, data_02142d7c);
    d = func_020eb1dc(10, data_02142d90);
    e = func_020eb1dc(10, data_02142dac);
    func_020ef69c(2, a);
    func_020ef6c8(2, b);
    func_020ef670(2, c);
    func_020ef4f8(2, d);
    func_020ef4a4(2, e);
    data_02154940->fc838 = 5;
    data_02154940->fc83c = 1;
    func_020d9c9c(10, data_02142dc4, data_02142dd8, data_02142dec, data_02142df0);
    for (j = 0; j < 7; j++) {
        func_020eee24(2, j + 14, 0);
    }
    func_020d9dd0(2, 0, 3);
    func_020deef0();
    for (i = 0; i < 7; i++) {
        u16 id;
        s32 h;
        void *q;
        id = i;
        h  = func_020dea90(0, d, b, id, 0);
        q  = func_020d9e50(2, 0, 4000, i);
        func_020dede0(h, 0);
        func_020de9d0(0, h, 14);
        if (q != NULL) {
            func_020de324(0, c, id, id, q);
        }
    }
    w->fc = -1;
    func_020e5cc8();
    func_020e57f0(0);
}
