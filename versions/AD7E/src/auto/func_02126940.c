/* compiler: 1.2/base */
/* func_02128340 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
#include "globals.h"



typedef struct {
    s32 a;
} Sub;
typedef struct {
    u16 v[3];
} H3;
typedef struct {
    s32 v[4];
} T4;

typedef struct {
    u8 unk_00[0x68];
    s32 count;          /* 0x68 */
    s32 x6c;            /* 0x6c */
    s32 x70;            /* 0x70 */
    s32 x74;            /* 0x74 */
    s32 x78;            /* 0x78 */
    s32 x7c[4];         /* 0x7c */
    s16 list[50];       /* 0x8c */
    u8 padf0[0x1d1c - 0xf0];
    Sub sub;            /* 0x1d1c */
} Work;

typedef struct {
    u8 unk_00[0xbc];
    s32 xbc;
    u8 pad2[0xc83c - 0xc0];
    s32 xc838;
    s32 xc83c;
} Glbbe48;

extern void func_020eba8c(s32 a);
extern s32 func_020eb9b4(s32 a, const void *b);
extern void func_020eff04(s32 a, s32 b);
extern void func_020eff38(s32 a, s32 b);
extern void func_020efed0(s32 a, s32 b);
extern void func_020efd44(s32 a, s32 b);
extern void func_020efce8(s32 a, s32 b);
extern void func_020d924c(s32 a, const void *b, const void *c, const void *d, const void *e);
extern void func_020de7a0(void);
extern void func_020de340(s32 a, s32 b, s32 c, s32 d, s32 e);
extern s32 *func_020b95d8(s16 a);
extern void func_02126cb8(void);
extern void func_021218a0(Work *w, void (*cb)(void), T4 *a, H3 *b, s32 c, s32 d, s32 e, s32 f, s32 g);
extern void func_020ef81c(s32 a, u16 b, s16 c, s32 d);
extern void func_020e5a34(void);
extern void func_020e5af0(void);
extern void func_020e5890(s32 a);
extern void func_021189f0(s32 a);

void func_02126940(Work *w) {
    s16 v;
    s32 acc;
    s32 k;
    Sub *sub;
    s32 h0, h1, h2, h3, h4;
    s32 i;
    s32 se;

    sub = &w->sub;
    func_020eba8c(67);
    h0 = func_020eb9b4(67, data_0214ebd8);
    h1 = func_020eb9b4(67, data_0214ebec);
    h2 = func_020eb9b4(67, data_0214ec00);
    h3 = func_020eb9b4(67, data_0214ec14);
    h4 = func_020eb9b4(67, data_0214ec30);
    func_020eff04(2, h0);
    func_020eff38(2, h1);
    func_020efed0(2, h2);
    func_020efd44(2, h3);
    func_020efce8(2, h4);
    func_020d924c(67, data_0214ec48, data_0214ec60, data_0214ec78, data_0214ec98);
    ((Glbbe48 *) data_0215b8b4)->xc838 = 4;
    ((Glbbe48 *) data_0215b8b4)->xc83c = 0;
    func_020de7a0();
    for (i = 0; i < 6; i++) {
        func_020de340(0, h3, h1, i + 12, 0);
    }
    w->count = 0;
    for (i = 0; i < 50; i++) {
        s32 *p = func_020b95d8(i);
        if (p[0] != 0 || p[1] != 0) {
            w->list[w->count++] = i;
        }
    }
    if (((Glbbe48 *) data_0215b8b4)->xbc != 20) {
        sub->a = 0;
    }
    {
        H3 hw = *(H3 *) data_0214eb8c;
        T4 tb = *(T4 *) data_0214eb94;
        func_021218a0(w, func_02126cb8, &tb, &hw, 3, 6, 40, w->count, sub->a);
    }
    w->x74 = -128;
    for (k = 0, acc = 0; k < 4; acc += 64, k++) {
        if (w->count > k) {
            w->x7c[k] = -256 - acc;
        } else {
            w->x7c[k] = 0;
        }
        v = w->x7c[k];
        func_020ef81c(2, k + 13, v, 0);
        func_020ef81c(2, k + 1, v, 0);
        func_020ef81c(2, k + 7, v, 0);
    }
    for (i = 0; i < 9; i++) {
        func_020ef81c(2, i + 18, 256, 0);
    }
    func_020e5a34();
    func_020e5af0();
    func_020e5890(0);
    se = -1;
    if (w->count == 1) {
        se = 71;
    } else if (w->count == 2) {
        se = 72;
    } else if (w->count == 3) {
        se = 73;
    } else if (w->count >= 4) {
        se = 74;
    }
    if (se > 0) {
        func_021189f0(se);
    }
}
