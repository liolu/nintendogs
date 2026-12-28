/* compiler: 1.2/base */
/* func_02126210 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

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
    u8 pad0[0x68];
    s32 count;          /* 0x68 */
    s32 x6c;            /* 0x6c */
    s32 x70;            /* 0x70 */
    s32 x74;            /* 0x74 */
    s32 x78;            /* 0x78 */
    s32 x7c[4];         /* 0x7c */
    s16 list[50];       /* 0x8c */
    u8 padf0[0x988 - 0xf0];
    Sub sub;            /* 0x988 */
} Work;

typedef struct {
    u8 pad[0xbc];
    s32 xbc;
    u8 pad2[0xb4a8 - 0xc0];
    s32 xc838;
    s32 xc83c;
} Glbbe48;

extern u8 data_02148850[];
extern u8 data_02148864[];
extern u8 data_02148878[];
extern u8 data_0214888c[];
extern u8 data_021488a8[];
extern u8 data_021488c0[];
extern u8 data_021488d8[];
extern u8 data_021488f0[];
extern u8 data_02148910[];
extern Glbbe48 *data_02153740;
extern u8 data_0214880c[];
extern u8 data_02148804[];

extern void func_020b50fc(s32 a);
extern s32 func_020b5024(s32 a, const void *b);
extern void func_020b93d4(s32 a, s32 b);
extern void func_020b9408(s32 a, s32 b);
extern void func_020b93a0(s32 a, s32 b);
extern void func_020b9218(s32 a, s32 b);
extern void func_020b91bc(s32 a, s32 b);
extern void func_020a3c40(s32 a, const void *b, const void *c, const void *d, const void *e);
extern void func_020a8ec4(void);
extern void func_020a8a64(s32 a, s32 b, s32 c, s32 d, s32 e);
extern s32 *func_020c8234(s16 a);
extern void func_021056e0(void);
extern void func_02100308(Work *w, void (*cb)(void), T4 *a, H3 *b, s32 c, s32 d, s32 e, s32 f, s32 g);
extern void func_020b8ce8(s32 a, u16 b, s16 c, s32 d);
extern void func_020af8cc(void);
extern void func_020af988(void);
extern void func_020af728(s32 a);
extern void func_020f07bc(s32 a);

void func_02105368(Work *w) {
    s16 v;
    s32 acc;
    s32 k;
    Sub *sub;
    s32 h0, h1, h2, h3, h4;
    s32 i;
    s32 se;

    sub = &w->sub;
    func_020b50fc(67);
    h0 = func_020b5024(67, data_02148850);
    h1 = func_020b5024(67, data_02148864);
    h2 = func_020b5024(67, data_02148878);
    h3 = func_020b5024(67, data_0214888c);
    h4 = func_020b5024(67, data_021488a8);
    func_020b93d4(2, h0);
    func_020b9408(2, h1);
    func_020b93a0(2, h2);
    func_020b9218(2, h3);
    func_020b91bc(2, h4);
    func_020a3c40(67, data_021488c0, data_021488d8, data_021488f0, data_02148910);
    data_02153740->xc838 = 4;
    data_02153740->xc83c = 0;
    func_020a8ec4();
    for (i = 0; i < 6; i++) {
        func_020a8a64(0, h3, h1, i + 12, 0);
    }
    w->count = 0;
    for (i = 0; i < 50; i++) {
        s32 *p = func_020c8234(i);
        if (p[0] != 0 || p[1] != 0) {
            w->list[w->count++] = i;
        }
    }
    if (data_02153740->xbc != 20) {
        sub->a = 0;
    }
    {
        H3 hw = *(H3 *) data_02148804;
        T4 tb = *(T4 *) data_0214880c;
        func_02100308(w, func_021056e0, &tb, &hw, 3, 6, 40, w->count, sub->a);
    }
    w->x74 = -128;
    for (k = 0, acc = 0; k < 4; acc += 64, k++) {
        if (w->count > k) {
            w->x7c[k] = -256 - acc;
        } else {
            w->x7c[k] = 0;
        }
        v = w->x7c[k];
        func_020b8ce8(2, k + 13, v, 0);
        func_020b8ce8(2, k + 1, v, 0);
        func_020b8ce8(2, k + 7, v, 0);
    }
    for (i = 0; i < 9; i++) {
        func_020b8ce8(2, i + 18, 256, 0);
    }
    func_020af8cc();
    func_020af988();
    func_020af728(0);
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
        func_020f07bc(se);
    }
}
