/* compiler: 1.2/base */
/* func_020a5250 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_0214853c[];
extern u8 data_02148550[];
extern u8 data_02148564[];
extern u8 data_02148578[];
extern u8 data_02148594[];
extern u8 data_021485ac[];
extern u8 data_021485c0[];
extern u8 data_021485d4[];
extern u8 data_021485d8[];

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

extern void func_0210ea8c(s32 a);
extern s32 func_0210e9b4(s32 a, u8 *b);
extern void func_02112f60(s32 a, s32 b);
extern void func_02112f94(s32 a, s32 b);
extern void func_02112f2c(s32 a, s32 b);
extern void func_02112da0(s32 a, s32 b);
extern void func_02112d44(s32 a, s32 b);
extern void func_020fc7c8(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_02112668(s32 a, u16 b, s32 c);
extern void func_020fc90c(s32 a, s32 b, s32 c);
extern void func_02101d3c(void);
extern s32 func_021018dc(s32 a, s32 b, s32 c, u16 d, s32 e);
extern void *func_020fc994(s32 a, s32 b, s32 c, s32 d);
extern void func_02101c2c(s32 a, s32 b);
extern void func_0210181c(s32 a, s32 b, s32 c);
extern void func_02101160(s32 a, s32 b, u16 c, u16 d, void *e);
extern void func_02109344(void);
extern void func_02108e6c(s32 a);

void func_0210e758(Work *w) {
    s32 j;

    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
    s32 i;

    w->f0 = 0;
    func_0210ea8c(10);
    a = func_0210e9b4(10, data_0214853c);
    b = func_0210e9b4(10, data_02148550);
    c = func_0210e9b4(10, data_02148564);
    d = func_0210e9b4(10, data_02148578);
    e = func_0210e9b4(10, data_02148594);
    func_02112f60(2, a);
    func_02112f94(2, b);
    func_02112f2c(2, c);
    func_02112da0(2, d);
    func_02112d44(2, e);
    ((Mgr *) data_0215bca8)->fc838 = 5;
    ((Mgr *) data_0215bca8)->fc83c = 1;
    func_020fc7c8(10, data_021485ac, data_021485c0, data_021485d4, data_021485d8);
    for (j = 0; j < 7; j++) {
        func_02112668(2, j + 14, 0);
    }
    func_020fc90c(2, 0, 3);
    func_02101d3c();
    for (i = 0; i < 7; i++) {
        u16 id;
        s32 h;
        void *q;
        id = i;
        h  = func_021018dc(0, d, b, id, 0);
        q  = func_020fc994(2, 0, 4000, i);
        func_02101c2c(h, 0);
        func_0210181c(0, h, 14);
        if (q != NULL) {
            func_02101160(0, c, id, id, q);
        }
    }
    w->fc = -1;
    func_02109344();
    func_02108e6c(0);
}
