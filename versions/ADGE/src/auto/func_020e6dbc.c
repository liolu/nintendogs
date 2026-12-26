/* compiler: 1.2/base */
/* func_0210d860 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02159e70;
extern s32 data_02144f14[];
extern s32 data_02144fa0[];
extern s32 data_02144fa8[];
extern s32 data_02144fb0[];
extern s32 data_02144fb8[];
extern s32 data_02144fd4[];
extern s32 data_0214501c[];
extern s32 data_02144fec[];
extern s32 data_02145004[];
extern s32 data_02145018[];
extern s32 data_02145068[];
extern s32 data_02145038[];
extern s32 data_02145050[];
extern s32 data_02145064[];
extern s32 data_021450b8[];
extern s32 data_02145088[];
extern s32 data_021450a0[];
extern s32 data_021450b4[];
extern s32 data_02145104[];
extern s32 data_021450d4[];
extern s32 data_021450ec[];
extern s32 data_02145100[];
extern s32 data_02145150[];
extern s32 data_02145120[];
extern s32 data_02145138[];
extern s32 data_0214514c[];

extern void func_020ddc28(void);
extern void func_0205ece8(u8 *d, u32 n, s32 *src, s32 ctx);
extern s32 func_020e7ec4(u32 n, s32 *p);
extern void func_020ec2c0(u32 n, s32 v);
extern void func_020ec2f4(u32 n, s32 v);
extern void func_020ec328(u32 n, s32 v);
extern void func_020ec134(u32 n, s32 v);
extern void func_020ec0d8(u32 n, s32 v);
extern void func_020ebb0c(u32 a, s32 b, s32 c);
extern void func_020d6240(u32 a, void *b, void *c, void *d, void *e);
extern void func_020dab90(u8 *p, s32 a, s32 b);
extern void func_020e7318(u8 *p);
extern void func_020e64cc(u8 *p, s32 a, s32 b);
extern void func_020e6aec(u8 *p);
extern void func_020eb9fc(u32 a, u32 b, s32 c);
extern void func_020ebc18(u32 a, u32 b, s32 c, s32 d);
extern void func_020ebbdc(u32 a, u32 b, s32 c, s32 d);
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
    u8 *b = (u8 *) ((u32) data_02159e70 + 0x1dec);
    return (u8 *) ((u32) b + 0x528);
}
static inline Sub *GetSub(u8 *w) {
    return (Sub *) ((u32) w + 0x24);
}
void func_020e6dbc(u8 *param_1, s32 param_2, s32 param_3) {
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
    *(s32 *) (data_02159e70 + 0x1000 + 0xd20) = r5;
    pq                                        = r6 + 0x1c5c;
    if (param_3 != 0) {
        func_020ddc28();
    }
    ctx = data_02144f14[r5];
    func_0205ece8((u8 *) blkA, 64, data_02144fa0, ctx);
    func_0205ece8((u8 *) blkB, 64, data_02144fa8, ctx);
    func_0205ece8((u8 *) blkC, 64, data_02144fb0, ctx);
    c1 = func_020e7ec4(8, blkC);
    a1 = func_020e7ec4(8, blkA);
    b1 = func_020e7ec4(8, blkB);
    d1 = func_020e7ec4(8, data_02144fb8);
    e1 = func_020e7ec4(8, data_02144fd4);
    func_020ec2c0(2, c1);
    func_020ec2f4(2, a1);
    func_020ec328(2, b1);
    func_020ec134(2, d1);
    func_020ec0d8(2, e1);
    one                                       = 1;
    *(s32 *) (r6 + 0x86c)                     = one;
    *(s32 *) (data_02159e70 + 0xc000 + 0x838) = 2;
    *(s32 *) (data_02159e70 + 0xc000 + 0x83c) = one;
    func_020ebb0c(2, 0, 0);
    func_020ebb0c(2, one, 0);
    func_020ebb0c(2, 2, 0);
    func_020ebb0c(2, 3, 0);
    func_020ebb0c(2, 4, 0);
    func_020ebb0c(2, 11, 2);
    func_020ebb0c(2, 12, 2);
    func_020ebb0c(2, 13, 2);
    func_020ebb0c(2, 14, 0);
    switch (r5) {
        case 0:
        case 1:
        case 2:
            func_020d6240(8, data_02144fec, data_02145004, data_02145018, data_0214501c);
            func_020ebb0c(2, 0, one);
            break;
        case 3:
        case 4:
            func_020d6240(8, data_02145038, data_02145050, data_02145064, data_02145068);
            func_020ebb0c(2, one, one);
            break;
        case 5:
            func_020d6240(8, data_02145088, data_021450a0, data_021450b4, data_021450b8);
            func_020ebb0c(2, 2, one);
            break;
        case 6:
            func_020d6240(8, data_021450d4, data_021450ec, data_02145100, data_02145104);
            func_020ebb0c(2, 3, one);
            break;
        case 7:
            func_020d6240(8, data_02145120, data_02145138, data_0214514c, data_02145150);
            func_020ebb0c(2, 4, one);
            break;
        default:
            break;
    }
    func_020dab90(0, *(s32 *) (r6 + 0x14), 0);
    func_020e7318(r6);
    w = (u8 *) ((u32) data_02159e70 + 0x1dec);
    {
        u8 *w2 = (u8 *) ((u32) w + 0x528);
        SubSet((Sub *) ((u32) w2 + 0x24), r6 + 100);
        ((Sub *) ((u32) w2 + 0x24))->flag = 1;
    }
    switch (r5) {
        case 3:
            func_020e64cc(r6, 9, 1);
            func_020e64cc(r6, 21, 0);
            break;
        case 4:
            func_020e64cc(r6, 21, 1);
            func_020e64cc(r6, 9, 0);
            break;
        case 0:
            *(s32 *) (r6 + 0x864) = 0;
            func_020e64cc(r6, 1, 0);
            *(s32 *) (r6 + 0x868) = 0;
            func_020e64cc(r6, 0, 0);
            break;
    }
    func_020e6aec(r6);
    v = *(s32 *) (pq + 8);
    func_020eb9fc(2, 5, v);
    func_020eb9fc(2, 7, v);
    func_020eb9fc(2, 6, v);
    func_020eb9fc(2, 8, v);
    v = (v == 0);
    func_020eb9fc(2, 9, v);
    func_020eb9fc(2, 10, v);
    func_020ebb0c(2, 5, 0);
    func_020ebb0c(2, 6, 0);
    func_020ebb0c(2, 9, 0);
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
    func_020ebc18(2, 14, 0, 0);
    func_020ebbdc(2, 14, *(s16 *) (r6 + 0x800 + 130), *(s16 *) (r6 + 0x800 + 132));
}
