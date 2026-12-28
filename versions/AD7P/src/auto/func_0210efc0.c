/* compiler: 1.2/base */
/* func_0210e70c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_02148e2c[];
extern u8 data_02148e40[];
extern u8 data_02148e54[];
extern u8 data_02148e68[];
extern u8 data_02148e84[];
extern u8 data_02148e9c[];
extern u8 data_02148eb0[];
extern u8 data_02148ec4[];
extern u8 data_02148ec8[];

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

extern void func_0210f2f4(s32 a);
extern s32 func_0210f21c(s32 a, u8 *b);
extern void func_0211376c(s32 a, s32 b);
extern void func_021137a0(s32 a, s32 b);
extern void func_02113738(s32 a, s32 b);
extern void func_021135ac(s32 a, s32 b);
extern void func_02113550(s32 a, s32 b);
extern void func_020fca68(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_02112ea4(s32 a, u16 b, s32 c);
extern void func_020fcbac(s32 a, s32 b, s32 c);
extern void func_02101fbc(void);
extern s32 func_02101b5c(s32 a, s32 b, s32 c, u16 d, s32 e);
extern void *func_020fcc34(s32 a, s32 b, s32 c, s32 d);
extern void func_02101eac(s32 a, s32 b);
extern void func_02101a9c(s32 a, s32 b, s32 c);
extern void func_021013e0(s32 a, s32 b, u16 c, u16 d, void *e);
extern void func_021095d0(void);
extern void func_021090f8(s32 a);

void func_0210efc0(Work *w) {
    s32 j;

    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
    s32 i;

    w->f0 = 0;
    func_0210f2f4(10);
    a = func_0210f21c(10, data_02148e2c);
    b = func_0210f21c(10, data_02148e40);
    c = func_0210f21c(10, data_02148e54);
    d = func_0210f21c(10, data_02148e68);
    e = func_0210f21c(10, data_02148e84);
    func_0211376c(2, a);
    func_021137a0(2, b);
    func_02113738(2, c);
    func_021135ac(2, d);
    func_02113550(2, e);
    ((Mgr *) data_0215bd78)->fc838 = 5;
    ((Mgr *) data_0215bd78)->fc83c = 1;
    func_020fca68(10, data_02148e9c, data_02148eb0, data_02148ec4, data_02148ec8);
    for (j = 0; j < 7; j++) {
        func_02112ea4(2, j + 14, 0);
    }
    func_020fcbac(2, 0, 3);
    func_02101fbc();
    for (i = 0; i < 7; i++) {
        u16 id;
        s32 h;
        void *q;
        id = i;
        h  = func_02101b5c(0, d, b, id, 0);
        q  = func_020fcc34(2, 0, 4000, i);
        func_02101eac(h, 0);
        func_02101a9c(0, h, 14);
        if (q != NULL) {
            func_021013e0(0, c, id, id, q);
        }
    }
    w->fc = -1;
    func_021095d0();
    func_021090f8(0);
}
