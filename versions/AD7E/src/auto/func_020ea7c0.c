/* compiler: 1.2/base */
/* func_0210d860 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0215b8b4;
extern s32 data_02145b24[];
extern s32 data_02145bb8[];
extern s32 data_02145bc0[];
extern s32 data_02145bc8[];
extern s32 data_02145bd0[];
extern s32 data_02145bec[];
extern s32 data_02145c34[];
extern s32 data_02145c04[];
extern s32 data_02145c1c[];
extern s32 data_02145c30[];
extern s32 data_02145c80[];
extern s32 data_02145c50[];
extern s32 data_02145c68[];
extern s32 data_02145c7c[];
extern s32 data_02145cd0[];
extern s32 data_02145ca0[];
extern s32 data_02145cb8[];
extern s32 data_02145ccc[];
extern s32 data_02145d1c[];
extern s32 data_02145cec[];
extern s32 data_02145d04[];
extern s32 data_02145d18[];
extern s32 data_02145d68[];
extern s32 data_02145d38[];
extern s32 data_02145d50[];
extern s32 data_02145d64[];

extern void func_020e0f30(void);
extern void func_0205f0c0(u8 *d, u32 n, s32 *src, s32 ctx);
extern s32 func_020eb9b4(u32 n, s32 *p);
extern void func_020efed0(u32 n, s32 v);
extern void func_020eff04(u32 n, s32 v);
extern void func_020eff38(u32 n, s32 v);
extern void func_020efd44(u32 n, s32 v);
extern void func_020efce8(u32 n, s32 v);
extern void func_020e9d9c(u32 a, s32 b, s32 c);
extern void func_020d924c(u32 a, void *b, void *c, void *d, void *e);
extern void func_020dddd4(u8 *p, s32 a, s32 b);
extern void func_020eadbc(u8 *p);
extern void func_020e9f20(u8 *p, s32 a, s32 b);
extern void func_020ea4f4(u8 *p);
extern void func_020ef63c(u32 a, u32 b, s32 c);
extern void func_020ef840(u32 a, u32 b, s32 c, s32 d);
extern void func_020ef81c(u32 a, u32 b, s32 c, s32 d);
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
    u8 *b = (u8 *) ((u32) data_0215b8b4 + 0x1dec);
    return (u8 *) ((u32) b + 0x528);
}
static inline Sub *GetSub(u8 *w) {
    return (Sub *) ((u32) w + 0x24);
}
void func_020ea7c0(u8 *param_1, s32 param_2, s32 param_3) {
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
    *(s32 *) (data_0215b8b4 + 0x1000 + 0xd20) = r5;
    pq                                        = r6 + 0x1c5c;
    if (param_3 != 0) {
        func_020e0f30();
    }
    ctx = data_02145b24[r5];
    func_0205f0c0((u8 *) blkA, 64, data_02145bb8, ctx);
    func_0205f0c0((u8 *) blkB, 64, data_02145bc0, ctx);
    func_0205f0c0((u8 *) blkC, 64, data_02145bc8, ctx);
    c1 = func_020eb9b4(8, blkC);
    a1 = func_020eb9b4(8, blkA);
    b1 = func_020eb9b4(8, blkB);
    d1 = func_020eb9b4(8, data_02145bd0);
    e1 = func_020eb9b4(8, data_02145bec);
    func_020efed0(2, c1);
    func_020eff04(2, a1);
    func_020eff38(2, b1);
    func_020efd44(2, d1);
    func_020efce8(2, e1);
    one                                       = 1;
    *(s32 *) (r6 + 0x86c)                     = one;
    *(s32 *) (data_0215b8b4 + 0xc000 + 0x838) = 2;
    *(s32 *) (data_0215b8b4 + 0xc000 + 0x83c) = one;
    func_020e9d9c(2, 0, 0);
    func_020e9d9c(2, one, 0);
    func_020e9d9c(2, 2, 0);
    func_020e9d9c(2, 3, 0);
    func_020e9d9c(2, 4, 0);
    func_020e9d9c(2, 11, 2);
    func_020e9d9c(2, 12, 2);
    func_020e9d9c(2, 13, 2);
    func_020e9d9c(2, 14, 0);
    switch (r5) {
        case 0:
        case 1:
        case 2:
            func_020d924c(8, data_02145c04, data_02145c1c, data_02145c30, data_02145c34);
            func_020e9d9c(2, 0, one);
            break;
        case 3:
        case 4:
            func_020d924c(8, data_02145c50, data_02145c68, data_02145c7c, data_02145c80);
            func_020e9d9c(2, one, one);
            break;
        case 5:
            func_020d924c(8, data_02145ca0, data_02145cb8, data_02145ccc, data_02145cd0);
            func_020e9d9c(2, 2, one);
            break;
        case 6:
            func_020d924c(8, data_02145cec, data_02145d04, data_02145d18, data_02145d1c);
            func_020e9d9c(2, 3, one);
            break;
        case 7:
            func_020d924c(8, data_02145d38, data_02145d50, data_02145d64, data_02145d68);
            func_020e9d9c(2, 4, one);
            break;
        default:
            break;
    }
    func_020dddd4(0, *(s32 *) (r6 + 0x14), 0);
    func_020eadbc(r6);
    w = (u8 *) ((u32) data_0215b8b4 + 0x1dec);
    {
        u8 *w2 = (u8 *) ((u32) w + 0x528);
        SubSet((Sub *) ((u32) w2 + 0x24), r6 + 100);
        ((Sub *) ((u32) w2 + 0x24))->flag = 1;
    }
    switch (r5) {
        case 3:
            func_020e9f20(r6, 9, 1);
            func_020e9f20(r6, 21, 0);
            break;
        case 4:
            func_020e9f20(r6, 21, 1);
            func_020e9f20(r6, 9, 0);
            break;
        case 0:
            *(s32 *) (r6 + 0x864) = 0;
            func_020e9f20(r6, 1, 0);
            *(s32 *) (r6 + 0x868) = 0;
            func_020e9f20(r6, 0, 0);
            break;
    }
    func_020ea4f4(r6);
    v = *(s32 *) (pq + 8);
    func_020ef63c(2, 5, v);
    func_020ef63c(2, 7, v);
    func_020ef63c(2, 6, v);
    func_020ef63c(2, 8, v);
    v = (v == 0);
    func_020ef63c(2, 9, v);
    func_020ef63c(2, 10, v);
    func_020e9d9c(2, 5, 0);
    func_020e9d9c(2, 6, 0);
    func_020e9d9c(2, 9, 0);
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
    func_020ef840(2, 14, 0, 0);
    func_020ef81c(2, 14, *(s16 *) (r6 + 0x800 + 130), *(s16 *) (r6 + 0x800 + 132));
}
