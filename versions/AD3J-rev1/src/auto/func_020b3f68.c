/* compiler: 1.2/base */
/* func_0210d860 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02153740;
extern s32 data_0213c8d4[];
extern s32 data_0213c960[];
extern s32 data_0213c968[];
extern s32 data_0213c970[];
extern s32 data_0213c978[];
extern s32 data_0213c994[];
extern s32 data_0213c9dc[];
extern s32 data_0213c9ac[];
extern s32 data_0213c9c4[];
extern s32 data_0213c9d8[];
extern s32 data_0213ca28[];
extern s32 data_0213c9f8[];
extern s32 data_0213ca10[];
extern s32 data_0213ca24[];
extern s32 data_0213ca78[];
extern s32 data_0213ca48[];
extern s32 data_0213ca60[];
extern s32 data_0213ca74[];
extern s32 data_0213cac4[];
extern s32 data_0213ca94[];
extern s32 data_0213caac[];
extern s32 data_0213cac0[];
extern s32 data_0213cb10[];
extern s32 data_0213cae0[];
extern s32 data_0213caf8[];
extern s32 data_0213cb0c[];

extern void func_020ab41c(void);
extern void func_0205e950(u8 *d, u32 n, s32 *src, s32 ctx);
extern s32 func_020b5024(u32 n, s32 *p);
extern void func_020b93a0(u32 n, s32 v);
extern void func_020b93d4(u32 n, s32 v);
extern void func_020b9408(u32 n, s32 v);
extern void func_020b9218(u32 n, s32 v);
extern void func_020b91bc(u32 n, s32 v);
extern void func_020b8c1c(u32 a, s32 b, s32 c);
extern void func_020a3c40(u32 a, void *b, void *c, void *d, void *e);
extern void func_020a8500(u8 *p, s32 a, s32 b);
extern void func_020b4488(u8 *p);
extern void func_020b3688(u8 *p, s32 a, s32 b);
extern void func_020b3ca0(u8 *p);
extern void func_020b8b0c(u32 a, u32 b, s32 c);
extern void func_020b8d24(u32 a, u32 b, s32 c, s32 d);
extern void func_020b8ce8(u32 a, u32 b, s32 c, s32 d);
extern s64 _s32_div_f(s32 a, s32 b);

typedef struct {
    s32 flag;
    u8 pad[0x10];
    void *ptr;
} Sub;
typedef struct {
    u8 pad[0x24];
    Sub sub;
} Obj;
static inline void SubSet(Sub *s, void *p) {
    s->ptr = p;
}
static inline u8 *GetW(void) {
    u8 *b = (u8 *) ((u32) data_02153740 + 0x1dec);
    return (u8 *) ((u32) b + 0x528);
}
static inline Sub *GetSub(u8 *w) {
    return (Sub *) ((u32) w + 0x24);
}
void func_020b3f68(u8 *param_1, s32 param_2, s32 param_3) {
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
    s32 *q;
    s32 x3;
    s32 x4;
    s32 blkA[16];
    s32 blkB[16];
    s32 blkC[16];
    s64 t;
    u32 lo;
    u32 hi;

    r5                                        = param_2;
    r6                                        = param_1;
    *(s32 *) (data_02153740 + 0x1000 + 0xd20) = r5;
    pq                                        = r6 + 0x1c5c;
    if (param_3 != 0) {
        func_020ab41c();
    }
    ctx = data_0213c8d4[r5];
    func_0205e950((u8 *) blkA, 64, data_0213c960, ctx);
    func_0205e950((u8 *) blkB, 64, data_0213c968, ctx);
    func_0205e950((u8 *) blkC, 64, data_0213c970, ctx);
    c1 = func_020b5024(8, blkC);
    a1 = func_020b5024(8, blkA);
    b1 = func_020b5024(8, blkB);
    d1 = func_020b5024(8, data_0213c978);
    e1 = func_020b5024(8, data_0213c994);
    func_020b93a0(2, c1);
    func_020b93d4(2, a1);
    func_020b9408(2, b1);
    func_020b9218(2, d1);
    func_020b91bc(2, e1);
    one                                       = 1;
    *(s32 *) (r6 + 0x86c)                     = one;
    *(s32 *) (data_02153740 + 0xc000 + 0x838) = 2;
    *(s32 *) (data_02153740 + 0xc000 + 0x83c) = one;
    func_020b8c1c(2, 0, 0);
    func_020b8c1c(2, one, 0);
    func_020b8c1c(2, 2, 0);
    func_020b8c1c(2, 3, 0);
    func_020b8c1c(2, 4, 0);
    func_020b8c1c(2, 11, 2);
    func_020b8c1c(2, 12, 2);
    func_020b8c1c(2, 13, 2);
    func_020b8c1c(2, 14, 0);
    switch (r5) {
        case 0:
        case 1:
        case 2:
            func_020a3c40(8, data_0213c9ac, data_0213c9c4, data_0213c9d8, data_0213c9dc);
            func_020b8c1c(2, 0, one);
            break;
        case 3:
        case 4:
            func_020a3c40(8, data_0213c9f8, data_0213ca10, data_0213ca24, data_0213ca28);
            func_020b8c1c(2, one, one);
            break;
        case 5:
            func_020a3c40(8, data_0213ca48, data_0213ca60, data_0213ca74, data_0213ca78);
            func_020b8c1c(2, 2, one);
            break;
        case 6:
            func_020a3c40(8, data_0213ca94, data_0213caac, data_0213cac0, data_0213cac4);
            func_020b8c1c(2, 3, one);
            break;
        case 7:
            func_020a3c40(8, data_0213cae0, data_0213caf8, data_0213cb0c, data_0213cb10);
            func_020b8c1c(2, 4, one);
            break;
        default:
            break;
    }
    func_020a8500(0, *(s32 *) (r6 + 0x14), 0);
    func_020b4488(r6);
    w = (u8 *) ((u32) data_02153740 + 0x1dec);
    {
        u8 *w2 = (u8 *) ((u32) w + 0x528);
        SubSet((Sub *) ((u32) w2 + 0x24), r6 + 100);
        ((Sub *) ((u32) w2 + 0x24))->flag = 1;
    }
    switch (r5) {
        case 3:
            func_020b3688(r6, 9, 1);
            func_020b3688(r6, 21, 0);
            break;
        case 4:
            func_020b3688(r6, 21, 1);
            func_020b3688(r6, 9, 0);
            break;
        case 0:
            *(s32 *) (r6 + 0x864) = 0;
            func_020b3688(r6, 1, 0);
            *(s32 *) (r6 + 0x868) = 0;
            func_020b3688(r6, 0, 0);
            break;
    }
    func_020b3ca0(r6);
    v = *(s32 *) (pq + 8);
    func_020b8b0c(2, 5, v);
    func_020b8b0c(2, 7, v);
    func_020b8b0c(2, 6, v);
    func_020b8b0c(2, 8, v);
    v = (v == 0);
    func_020b8b0c(2, 9, v);
    func_020b8b0c(2, 10, v);
    func_020b8c1c(2, 5, 0);
    func_020b8c1c(2, 6, 0);
    func_020b8c1c(2, 9, 0);
    k = *(s32 *) (r6 + 0x874) - 2;
    n = *(u16 *) (r6 + 48);
    if (n >= k) {
        n = k;
    }
    u880 = *(u16 *) (r6 + 0x800 + 128);
    t    = _s32_div_f(n, u880);
    hi   = (u32) (t >> 32);
    hi <<= 16;
    x3 = *(u16 *) (r6 + 0x800 + 120);
    x3 <<= 3;
    *(u16 *) (r6 + 0x800 + 130) = (u16) (x3 + (hi >> 12));
    t                           = _s32_div_f(n, u880);
    lo                          = (u32) t;
    lo <<= 16;
    x4 = *(u16 *) (r6 + 0x800 + 122);
    x4 <<= 3;
    *(u16 *) (r6 + 0x800 + 132) = (u16) (x4 + (lo >> 12) + 3);
    func_020b8d24(2, 14, 0, 0);
    func_020b8ce8(2, 14, *(s16 *) (r6 + 0x800 + 130), *(s16 *) (r6 + 0x800 + 132));
}
