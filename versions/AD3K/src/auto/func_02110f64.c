/* compiler: 1.2/base */
/* func_020a62a4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_0214aa44[];
extern u8 data_0214aa58[];
extern u8 data_0214aa6c[];
extern u8 data_0214aa80[];
extern u8 data_0214aa9c[];
extern u8 data_0214aab4[];
extern u8 data_0214aac8[];
extern u8 data_0214aadc[];
extern u8 data_0214aae0[];

typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fc;
} Work;

typedef struct {
    u8 unk_00[0xc844];
    s32 fc838;
    s32 fc83c;
} Mgr;

extern void func_02111298(s32 a);
extern s32 func_021111c0(s32 a, u8 *b);
extern void func_021155b4(s32 a, s32 b);
extern void func_021155e8(s32 a, s32 b);
extern void func_02115580(s32 a, s32 b);
extern void func_021153f4(s32 a, s32 b);
extern void func_02115398(s32 a, s32 b);
extern void func_020fd7e4(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_02114cec(s32 a, u16 b, s32 c);
extern void func_020fd928(s32 a, s32 b, s32 c);
extern void func_02102b20(void);
extern s32 func_021026c0(s32 a, s32 b, s32 c, u16 d, s32 e);
extern void *func_020fd9b0(s32 a, s32 b, s32 c, s32 d);
extern void func_02102a10(s32 a, s32 b);
extern void func_02102600(s32 a, s32 b, s32 c);
extern void func_02101f44(s32 a, s32 b, u16 c, u16 d, void *e);
extern void func_0210a024(void);
extern void func_02109b4c(s32 a);

void func_02110f64(Work *w) {
    s32 j;

    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
    s32 i;

    w->f0 = 0;
    func_02111298(10);
    a = func_021111c0(10, data_0214aa44);
    b = func_021111c0(10, data_0214aa58);
    c = func_021111c0(10, data_0214aa6c);
    d = func_021111c0(10, data_0214aa80);
    e = func_021111c0(10, data_0214aa9c);
    func_021155b4(2, a);
    func_021155e8(2, b);
    func_02115580(2, c);
    func_021153f4(2, d);
    func_02115398(2, e);
    ((Mgr *) data_0215ec98)->fc838 = 5;
    ((Mgr *) data_0215ec98)->fc83c = 1;
    func_020fd7e4(10, data_0214aab4, data_0214aac8, data_0214aadc, data_0214aae0);
    for (j = 0; j < 7; j++) {
        func_02114cec(2, j + 14, 0);
    }
    func_020fd928(2, 0, 3);
    func_02102b20();
    for (i = 0; i < 7; i++) {
        u16 id;
        s32 h;
        void *q;
        id = i;
        h  = func_021026c0(0, d, b, id, 0);
        q  = func_020fd9b0(2, 0, 4000, i);
        func_02102a10(h, 0);
        func_02102600(0, h, 14);
        if (q != NULL) {
            func_02101f44(0, c, id, id, q);
        }
    }
    w->fc = -1;
    func_0210a024();
    func_02109b4c(0);
}
