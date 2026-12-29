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
    u8 pad00[0xb3a0];
    s32 fc838;
    s32 fc83c;
} Mgr;

extern u8 data_0213ef48[];
extern u8 data_0213ef5c[];
extern u8 data_0213ef70[];
extern u8 data_0213ef84[];
extern u8 data_0213efa0[];
extern Mgr *data_021554e8;
extern u8 data_0213efe4[];
extern u8 data_0213efb8[];
extern u8 data_0213efcc[];
extern u8 data_0213efe0[];
extern void func_020ef708(s32 a);
extern s32 func_020ef630(s32 a, u8 *b);
extern void func_020f3964(s32 a, s32 b);
extern void func_020f3998(s32 a, s32 b);
extern void func_020f3930(s32 a, s32 b);
extern void func_020f37a8(s32 a, s32 b);
extern void func_020f374c(s32 a, s32 b);
extern void func_020de60c(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_020f309c(s32 a, u16 b, s32 c);
extern void func_020de748(s32 a, s32 b, s32 c);
extern void func_020e38ac(void);
extern s32 func_020e344c(s32 a, s32 b, s32 c, u16 d, s32 e);
extern void *func_020de7c8(s32 a, s32 b, s32 c, s32 d);
extern void func_020e379c(s32 a, s32 b);
extern void func_020e338c(s32 a, s32 b, s32 c);
extern void func_020e2ce4(s32 a, s32 b, u16 c, u16 d, void *e);
extern void func_020ea240(void);
extern void func_020e9d68(s32 a);

void func_020ef3d4(Work *w) {
    s32 j;

    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
    s32 i;

    w->f0 = 0;
    func_020ef708(10);
    a = func_020ef630(10, data_0213ef48);
    b = func_020ef630(10, data_0213ef5c);
    c = func_020ef630(10, data_0213ef70);
    d = func_020ef630(10, data_0213ef84);
    e = func_020ef630(10, data_0213efa0);
    func_020f3964(2, a);
    func_020f3998(2, b);
    func_020f3930(2, c);
    func_020f37a8(2, d);
    func_020f374c(2, e);
    data_021554e8->fc838 = 5;
    data_021554e8->fc83c = 1;
    func_020de60c(10, data_0213efb8, data_0213efcc, data_0213efe0, data_0213efe4);
    for (j = 0; j < 7; j++) {
        func_020f309c(2, j + 14, 0);
    }
    func_020de748(2, 0, 3);
    func_020e38ac();
    for (i = 0; i < 7; i++) {
        u16 id;
        s32 h;
        void *q;
        id = i;
        h  = func_020e344c(0, d, b, id, 0);
        q  = func_020de7c8(2, 0, 4000, i);
        func_020e379c(h, 0);
        func_020e338c(0, h, 14);
        if (q != NULL) {
            func_020e2ce4(0, c, id, id, q);
        }
    }
    w->fc = -1;
    func_020ea240();
    func_020e9d68(0);
}
