/* compiler: 1.2/base */
/* func_020e7560 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_021486b4[];
extern u8 data_021486c0[];
extern u8 data_021486cc[];
extern u8 data_021486e8[];
extern u8 data_021486f4[];
extern u8 data_0213554c[];
extern u8 data_02135548[];
extern u8 data_02148710[];
extern u8 data_02148728[];
extern u8 data_02148740[];
extern u8 data_02148758[];

typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fc;
    s32 f10;
    s32 f14;
    s32 f18[2][2];
    u8 pad28[0xb8 - 0x28];
    u8 fb8[0x1ca8 - 0xb8];
    s32 f1ca4;
} Work;

typedef struct {
    u8 unk_00[0x30];
    s32 f30;
} Res;

typedef struct {
    u8 unk_00[0xc844];
    s32 fc838;
    s32 fc83c;
} Mgr;

extern Mgr *data_0215ec98;
extern Res *data_0215c638;
extern void func_020951a4(void *a);
extern void func_02111298(s32 a);
extern s32 func_021111c0(s32 a, u8 *b);
extern void func_021155b4(s32 a, s32 b);
extern void func_021155e8(s32 a, s32 b);
extern void func_021153f4(s32 a, s32 b);
extern void func_02115398(s32 a, s32 b);
extern void func_02102b20(void);
extern void func_021026c0(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_021020ac(s32 a, s32 b);
extern s32 func_02091ae0(s32 a, s32 b, s32 c);
extern void func_02101f44(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020fd7e4(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_02114cec(s32 a, u16 b, s32 c);
extern void func_02109cf0(void);
extern void func_020f9678(Work *w);
extern void func_020a2c48(s32 a);

void func_020f9264(Work *w) {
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
    func_020951a4(w->fb8);
    *state = -2;
    func_02111298(21);
    a = func_021111c0(21, data_021486b4);
    b = func_021111c0(21, data_021486c0);
    c = func_021111c0(21, data_021486cc);
    d = func_021111c0(21, data_021486e8);
    e = func_021111c0(21, data_021486f4);
    func_021155b4(2, a);
    func_021155e8(2, b);
    func_021153f4(2, c);
    func_02115398(2, e);
    func_02102b20();
    for (k = 0; k < 2; k++) {
        func_021026c0(0, c, b, data_0213554c[k], 0);
        func_021020ac(0, data_0213554c[k]);
        func_02101f44(0, d, data_0213554c[k], data_02135548[k], func_02091ae0(data_0215c638->f30, 201, k));
    }
    func_021026c0(0, c, b, 30, 0);
    func_021026c0(0, c, b, 31, 0);
    func_021020ac(0, 30);
    func_021020ac(0, 31);
    func_02101f44(0, d, 30, 2, func_02091ae0(data_0215c638->f30, 0x2f76, 0));
    func_02101f44(0, d, 31, 3, func_02091ae0(data_0215c638->f30, 0x2f77, 0));
    data_0215ec98->fc838 = 4;
    data_0215ec98->fc83c = 0;
    func_020fd7e4(21, data_02148710, data_02148728, data_02148740, data_02148758);
    for (i = 0; i < 32; i++) {
        func_02114cec(2, i, 0);
    }
    func_02109cf0();
    func_020f9678(w);
    func_020a2c48(51);
}
