/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_020d92e4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;
extern s32 data_02142ac8[];
extern s32 data_02142b54[];
extern s32 data_02142b5c[];
extern s32 data_02142b64[];
extern s32 data_02142b6c[];
extern s32 data_02142b88[];
extern s32 data_02142ba0[];
extern s32 data_02142bb8[];
extern s32 data_02142bcc[];
extern s32 data_02142bd0[];
extern s32 data_02142bec[];
extern s32 data_02142c04[];
extern s32 data_02142c18[];
extern s32 data_02142c1c[];
extern s32 data_02142c3c[];
extern s32 data_02142c54[];
extern s32 data_02142c68[];
extern s32 data_02142c6c[];
extern s32 data_02142c88[];
extern s32 data_02142ca0[];
extern s32 data_02142cb4[];
extern s32 data_02142cb8[];
extern s32 data_02142cd4[];
extern s32 data_02142cec[];
extern s32 data_02142d00[];
extern s32 data_02142d04[];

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
    u8 unk_00[0xb44];
    s32 unk_1d20;
    u8 unk_1d24[0xab14];
    s32 unk_c838;
    s32 unk_c83c;
} Unk1;

extern void func_020e14cc(void);
extern void func_0205ebd4(u8 *d, u32 n, s32 *src, s32 ctx);
extern s32 func_020eb1dc(u32 n, s32 *p);
extern void func_020ef670(u32 n, s32 v);
extern void func_020ef69c(u32 n, s32 v);
extern void func_020ef6c8(u32 n, s32 v);
extern void func_020ef4f8(u32 n, s32 v);
extern void func_020ef4a4(u32 n, s32 v);
extern void func_020eef24(u32 a, s32 b, s32 c);
extern void func_020d9c9c(u32 a, void *b, void *c, void *d, void *e);
extern void func_020de528(u8 *p, s32 a, s32 b);
extern void func_020ea648(u8 *p);
extern void func_020e982c(u8 *p, s32 a, s32 b);
extern void func_020e9e38(u8 *p);
extern void func_020eee24(u32 a, u32 b, s32 c);
extern void func_020ef024(u32 a, u32 b, s32 c, s32 d);
extern void func_020eefe8(u32 a, u32 b, s32 c, s32 d);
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
    u8 *b = (u8 *) ((u32) data_02154940 + 0xc10);
    return (u8 *) ((u32) b + 0x528);
}
static inline Sub *GetSub(u8 *w) {
    return (Sub *) ((u32) w + 0x24);
}
void func_020ea100(u8 *param_1, s32 param_2, s32 param_3) {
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
    ((Unk1 *) data_02154940)->unk_1d20 = r5;
    pq                                 = r6 + 0xa80;
    if (param_3 != 0) {
        func_020e14cc();
    }
    ctx = data_02142ac8[r5];
    func_0205ebd4((u8 *) blkA, 64, data_02142b54, ctx);
    func_0205ebd4((u8 *) blkB, 64, data_02142b5c, ctx);
    func_0205ebd4((u8 *) blkC, 64, data_02142b64, ctx);
    c1 = func_020eb1dc(8, blkC);
    a1 = func_020eb1dc(8, blkA);
    b1 = func_020eb1dc(8, blkB);
    d1 = func_020eb1dc(8, data_02142b6c);
    e1 = func_020eb1dc(8, data_02142b88);
    func_020ef670(2, c1);
    func_020ef69c(2, a1);
    func_020ef6c8(2, b1);
    func_020ef4f8(2, d1);
    func_020ef4a4(2, e1);
    one                                = 1;
    ((Unk2 *) r6)->unk_86c             = one;
    ((Unk1 *) data_02154940)->unk_c838 = 2;
    ((Unk1 *) data_02154940)->unk_c83c = one;
    func_020eef24(2, 0, 0);
    func_020eef24(2, one, 0);
    func_020eef24(2, 2, 0);
    func_020eef24(2, 3, 0);
    func_020eef24(2, 4, 0);
    func_020eef24(2, 11, 2);
    func_020eef24(2, 12, 2);
    func_020eef24(2, 13, 2);
    func_020eef24(2, 14, 0);
    switch (r5) {
        case 0:
        case 1:
        case 2:
            func_020d9c9c(8, data_02142ba0, data_02142bb8, data_02142bcc, data_02142bd0);
            func_020eef24(2, 0, one);
            break;
        case 3:
        case 4:
            func_020d9c9c(8, data_02142bec, data_02142c04, data_02142c18, data_02142c1c);
            func_020eef24(2, one, one);
            break;
        case 5:
            func_020d9c9c(8, data_02142c3c, data_02142c54, data_02142c68, data_02142c6c);
            func_020eef24(2, 2, one);
            break;
        case 6:
            func_020d9c9c(8, data_02142c88, data_02142ca0, data_02142cb4, data_02142cb8);
            func_020eef24(2, 3, one);
            break;
        case 7:
            func_020d9c9c(8, data_02142cd4, data_02142cec, data_02142d00, data_02142d04);
            func_020eef24(2, 4, one);
            break;
        default:
            break;
    }
    func_020de528(0, ((Unk2 *) r6)->unk_14, 0);
    func_020ea648(r6);
    w = (u8 *) ((u32) data_02154940 + 0xc10);
    {
        u8 *w2 = (u8 *) ((u32) w + 0x528);
        SubSet((Sub *) ((u32) w2 + 0x24), r6 + 100);
        ((Sub *) ((u32) w2 + 0x24))->flag = 1;
    }
    switch (r5) {
        case 3:
            func_020e982c(r6, 9, 1);
            func_020e982c(r6, 21, 0);
            break;
        case 4:
            func_020e982c(r6, 21, 1);
            func_020e982c(r6, 9, 0);
            break;
        case 0:
            ((Unk2 *) r6)->unk_864 = 0;
            func_020e982c(r6, 1, 0);
            ((Unk2 *) r6)->unk_868 = 0;
            func_020e982c(r6, 0, 0);
            break;
    }
    func_020e9e38(r6);
    v = ((Unk3 *) pq)->unk_08;
    func_020eee24(2, 5, v);
    func_020eee24(2, 7, v);
    func_020eee24(2, 6, v);
    func_020eee24(2, 8, v);
    v = (v == 0);
    func_020eee24(2, 9, v);
    func_020eee24(2, 10, v);
    func_020eef24(2, 5, 0);
    func_020eef24(2, 6, 0);
    func_020eef24(2, 9, 0);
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
    func_020ef024(2, 14, 0, 0);
    func_020eefe8(2, 14, (s16) ((Unk2 *) r6)->unk_882, (s16) ((Unk2 *) r6)->unk_884);
}
