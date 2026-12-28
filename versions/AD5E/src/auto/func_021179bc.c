/* compiler: 1.2/base */
/* func_0210d860 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern s32 data_02147fcc[];
extern s32 data_02148058[];
extern s32 data_02148060[];
extern s32 data_02148068[];
extern s32 data_02148070[];
extern s32 data_0214808c[];
extern s32 data_021480a4[];
extern s32 data_021480bc[];
extern s32 data_021480d0[];
extern s32 data_021480d4[];
extern s32 data_021480f0[];
extern s32 data_02148108[];
extern s32 data_0214811c[];
extern s32 data_02148120[];
extern s32 data_02148140[];
extern s32 data_02148158[];
extern s32 data_0214816c[];
extern s32 data_02148170[];
extern s32 data_0214818c[];
extern s32 data_021481a4[];
extern s32 data_021481b8[];
extern s32 data_021481bc[];
extern s32 data_021481d8[];
extern s32 data_021481f0[];
extern s32 data_02148204[];
extern s32 data_02148208[];

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Unk3;

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
    u8 unk_18[0x18];
    u16 unk_30;
    u8 unk_32[0x832];
    s32 unk_864;
    s32 unk_868;
    s32 unk_86c;
    u8 unk_870[0x4];
    s32 unk_874;
    u16 unk_878;
    u16 unk_87a;
    u8 unk_87c[0x4];
    u16 unk_880;
    u16 unk_882;
    u16 unk_884;
} Unk2;

typedef struct {
    u8 unk_00[0x1d20];
    s32 unk_1d20;
    u8 unk_1d24[0xab14];
    s32 unk_c838;
    s32 unk_c83c;
} Unk1;

extern void func_0210e828(void);
extern void func_0205ece8(u8 *d, u32 n, s32 *src, s32 ctx);
extern s32 func_02118ac4(u32 n, s32 *p);
extern void func_0211cec0(u32 n, s32 v);
extern void func_0211cef4(u32 n, s32 v);
extern void func_0211cf28(u32 n, s32 v);
extern void func_0211cd34(u32 n, s32 v);
extern void func_0211ccd8(u32 n, s32 v);
extern void func_0211c70c(u32 a, s32 b, s32 c);
extern void func_02106e40(u32 a, void *b, void *c, void *d, void *e);
extern void func_0210b790(u8 *p, s32 a, s32 b);
extern void func_02117f18(u8 *p);
extern void func_021170cc(u8 *p, s32 a, s32 b);
extern void func_021176ec(u8 *p);
extern void func_0211c5fc(u32 a, u32 b, s32 c);
extern void func_0211c818(u32 a, u32 b, s32 c, s32 d);
extern void func_0211c7dc(u32 a, u32 b, s32 c, s32 d);
extern s64 _s32_div_f(s32 a, s32 b);

typedef struct {
    s32 flag;
    u8 unk_04[0x10];
    void *ptr;
} Sub;
typedef struct {
    u8 unk_00[0x24];
    Sub sub;
} Obj;
static inline void SubSet(Sub *s, void *p) {
    s->ptr = p;
}
static inline u8 *GetW(void) {
    u8 *b = (u8 *) ((u32) data_02159f08 + 0x1dec);
    return (u8 *) ((u32) b + 0x528);
}
static inline Sub *GetSub(u8 *w) {
    return (Sub *) ((u32) w + 0x24);
}
void func_021179bc(u8 *param_1, s32 param_2, s32 param_3) {
    u8 *pq;
    s32 r5;
    u8 *r6;
    s32 ctx;
    s32 c1;
    s32 a1;
    s32 b1;
    s32 d1;
    s32 e1;
    s32 one;
    s32 v;
    s32 n;
    s32 k;
    u32 u880;
    u8 *w;
    s32 x3;
    s32 x4;
    s32 blkA[16];
    s32 blkB[16];
    s32 blkC[16];
    s64 t;
    u32 lo;
    u32 hi;

    r5                                 = param_2;
    r6                                 = param_1;
    ((Unk1 *) data_02159f08)->unk_1d20 = r5;
    pq                                 = r6 + 0x1c5c;
    if (param_3 != 0) {
        func_0210e828();
    }
    ctx = data_02147fcc[r5];
    func_0205ece8((u8 *) blkA, 64, data_02148058, ctx);
    func_0205ece8((u8 *) blkB, 64, data_02148060, ctx);
    func_0205ece8((u8 *) blkC, 64, data_02148068, ctx);
    c1 = func_02118ac4(8, blkC);
    a1 = func_02118ac4(8, blkA);
    b1 = func_02118ac4(8, blkB);
    d1 = func_02118ac4(8, data_02148070);
    e1 = func_02118ac4(8, data_0214808c);
    func_0211cec0(2, c1);
    func_0211cef4(2, a1);
    func_0211cf28(2, b1);
    func_0211cd34(2, d1);
    func_0211ccd8(2, e1);
    one                                = 1;
    ((Unk2 *) r6)->unk_86c             = one;
    ((Unk1 *) data_02159f08)->unk_c838 = 2;
    ((Unk1 *) data_02159f08)->unk_c83c = one;
    func_0211c70c(2, 0, 0);
    func_0211c70c(2, one, 0);
    func_0211c70c(2, 2, 0);
    func_0211c70c(2, 3, 0);
    func_0211c70c(2, 4, 0);
    func_0211c70c(2, 11, 2);
    func_0211c70c(2, 12, 2);
    func_0211c70c(2, 13, 2);
    func_0211c70c(2, 14, 0);
    switch (r5) {
        case 0:
        case 1:
        case 2:
            func_02106e40(8, data_021480a4, data_021480bc, data_021480d0, data_021480d4);
            func_0211c70c(2, 0, one);
            break;
        case 3:
        case 4:
            func_02106e40(8, data_021480f0, data_02148108, data_0214811c, data_02148120);
            func_0211c70c(2, one, one);
            break;
        case 5:
            func_02106e40(8, data_02148140, data_02148158, data_0214816c, data_02148170);
            func_0211c70c(2, 2, one);
            break;
        case 6:
            func_02106e40(8, data_0214818c, data_021481a4, data_021481b8, data_021481bc);
            func_0211c70c(2, 3, one);
            break;
        case 7:
            func_02106e40(8, data_021481d8, data_021481f0, data_02148204, data_02148208);
            func_0211c70c(2, 4, one);
            break;
        default:
            break;
    }
    func_0210b790(0, ((Unk2 *) r6)->unk_14, 0);
    func_02117f18(r6);
    w = (u8 *) ((u32) data_02159f08 + 0x1dec);
    {
        u8 *w2 = (u8 *) ((u32) w + 0x528);
        SubSet((Sub *) ((u32) w2 + 0x24), r6 + 100);
        ((Sub *) ((u32) w2 + 0x24))->flag = 1;
    }
    switch (r5) {
        case 3:
            func_021170cc(r6, 9, 1);
            func_021170cc(r6, 21, 0);
            break;
        case 4:
            func_021170cc(r6, 21, 1);
            func_021170cc(r6, 9, 0);
            break;
        case 0:
            ((Unk2 *) r6)->unk_864 = 0;
            func_021170cc(r6, 1, 0);
            ((Unk2 *) r6)->unk_868 = 0;
            func_021170cc(r6, 0, 0);
            break;
    }
    func_021176ec(r6);
    v = ((Unk3 *) pq)->unk_08;
    func_0211c5fc(2, 5, v);
    func_0211c5fc(2, 7, v);
    func_0211c5fc(2, 6, v);
    func_0211c5fc(2, 8, v);
    v = (v == 0);
    func_0211c5fc(2, 9, v);
    func_0211c5fc(2, 10, v);
    func_0211c70c(2, 5, 0);
    func_0211c70c(2, 6, 0);
    func_0211c70c(2, 9, 0);
    k = ((Unk2 *) r6)->unk_874 - 2;
    n = ((Unk2 *) r6)->unk_30;
    if (n >= k) {
        n = k;
    }
    u880 = ((Unk2 *) r6)->unk_880;
    t    = _s32_div_f(n, u880);
    hi   = (u32) (t >> 32);
    hi <<= 16;
    x3 = ((Unk2 *) r6)->unk_878;
    x3 <<= 3;
    ((Unk2 *) r6)->unk_882 = (u16) (x3 + (hi >> 12));
    t                      = _s32_div_f(n, u880);
    lo                     = (u32) t;
    lo <<= 16;
    x4 = ((Unk2 *) r6)->unk_87a;
    x4 <<= 3;
    ((Unk2 *) r6)->unk_884 = (u16) (x4 + (lo >> 12) + 3);
    func_0211c818(2, 14, 0, 0);
    func_0211c7dc(2, 14, (s16) ((Unk2 *) r6)->unk_882, (s16) ((Unk2 *) r6)->unk_884);
}
