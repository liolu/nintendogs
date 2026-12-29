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
    u8 pad00[0xb4a8];
    s32 fc838;
    s32 fc83c;
} Mgr;

extern u8 data_0213cb60[];
extern u8 data_0213cb74[];
extern u8 data_0213cb88[];
extern u8 data_0213cb9c[];
extern u8 data_0213cbb8[];
extern Mgr *data_02153740;
extern u8 data_0213cbfc[];
extern u8 data_0213cbd0[];
extern u8 data_0213cbe4[];
extern u8 data_0213cbf8[];
extern void func_020b50fc(s32 a);
extern s32 func_020b5024(s32 a, u8 *b);
extern void func_020b93d4(s32 a, s32 b);
extern void func_020b9408(s32 a, s32 b);
extern void func_020b93a0(s32 a, s32 b);
extern void func_020b9218(s32 a, s32 b);
extern void func_020b91bc(s32 a, s32 b);
extern void func_020a3c40(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_020b8b0c(s32 a, u16 b, s32 c);
extern void func_020a3d7c(s32 a, s32 b, s32 c);
extern void func_020a8ec4(void);
extern s32 func_020a8a64(s32 a, s32 b, s32 c, u16 d, s32 e);
extern void *func_020a3dfc(s32 a, s32 b, s32 c, s32 d);
extern void func_020a8db4(s32 a, s32 b);
extern void func_020a89a4(s32 a, s32 b, s32 c);
extern void func_020a82fc(s32 a, s32 b, u16 c, u16 d, void *e);
extern void func_020afc00(void);
extern void func_020af728(s32 a);

void func_020b4dc8(Work *w) {
    s32 j;

    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
    s32 i;

    w->f0 = 0;
    func_020b50fc(10);
    a = func_020b5024(10, data_0213cb60);
    b = func_020b5024(10, data_0213cb74);
    c = func_020b5024(10, data_0213cb88);
    d = func_020b5024(10, data_0213cb9c);
    e = func_020b5024(10, data_0213cbb8);
    func_020b93d4(2, a);
    func_020b9408(2, b);
    func_020b93a0(2, c);
    func_020b9218(2, d);
    func_020b91bc(2, e);
    data_02153740->fc838 = 5;
    data_02153740->fc83c = 1;
    func_020a3c40(10, data_0213cbd0, data_0213cbe4, data_0213cbf8, data_0213cbfc);
    for (j = 0; j < 7; j++) {
        func_020b8b0c(2, j + 14, 0);
    }
    func_020a3d7c(2, 0, 3);
    func_020a8ec4();
    for (i = 0; i < 7; i++) {
        u16 id;
        s32 h;
        void *q;
        id = i;
        h  = func_020a8a64(0, d, b, id, 0);
        q  = func_020a3dfc(2, 0, 4000, i);
        func_020a8db4(h, 0);
        func_020a89a4(0, h, 14);
        if (q != NULL) {
            func_020a82fc(0, c, id, id, q);
        }
    }
    w->fc = -1;
    func_020afc00();
    func_020af728(0);
}
