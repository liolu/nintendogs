/* compiler: 1.2/base */
/* func_02124a74 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern s32 data_02145340[];
extern s32 data_021453cc[];
extern s32 data_021453d4[];
extern s32 data_021453dc[];
extern s32 data_021453e4[];
extern s32 data_02145400[];
extern s32 data_02145418[];
extern s32 data_02145430[];
extern s32 data_02145444[];
extern s32 data_02145448[];
extern s32 data_02145464[];
extern s32 data_0214547c[];
extern s32 data_02145490[];
extern s32 data_02145494[];
extern s32 data_021454b4[];
extern s32 data_021454cc[];
extern s32 data_021454e0[];
extern s32 data_021454e4[];
extern s32 data_02145500[];
extern s32 data_02145518[];
extern s32 data_0214552c[];
extern s32 data_02145530[];
extern s32 data_0214554c[];
extern s32 data_02145564[];
extern s32 data_02145578[];
extern s32 data_0214557c[];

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

extern void func_020f4e40(void);
extern void func_0205ece8(u8 *d, u32 n, s32 *src, s32 ctx);
extern s32 func_020ff0dc(u32 n, s32 *p);
extern void func_021034d8(u32 n, s32 v);
extern void func_0210350c(u32 n, s32 v);
extern void func_02103540(u32 n, s32 v);
extern void func_0210334c(u32 n, s32 v);
extern void func_021032f0(u32 n, s32 v);
extern void func_02102d24(u32 a, s32 b, s32 c);
extern void func_020ed458(u32 a, void *b, void *c, void *d, void *e);
extern void func_020f1da8(u8 *p, s32 a, s32 b);
extern void func_020fe530(u8 *p);
extern void func_020fd6e4(u8 *p, s32 a, s32 b);
extern void func_020fdd04(u8 *p);
extern void func_02102c14(u32 a, u32 b, s32 c);
extern void func_02102e30(u32 a, u32 b, s32 c, s32 d);
extern void func_02102df4(u32 a, u32 b, s32 c, s32 d);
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
    u8 *b = (u8 *) ((u32) data_02159eb4 + 0x1dec);
    return (u8 *) ((u32) b + 0x528);
}
static inline Sub *GetSub(u8 *w) {
    return (Sub *) ((u32) w + 0x24);
}
void func_020fdfd4(u8 *param_1, s32 param_2, s32 param_3) {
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
    ((Unk1 *) data_02159eb4)->unk_1d20 = r5;
    pq                                 = r6 + 0x1c5c;
    if (param_3 != 0) {
        func_020f4e40();
    }
    ctx = data_02145340[r5];
    func_0205ece8((u8 *) blkA, 64, data_021453cc, ctx);
    func_0205ece8((u8 *) blkB, 64, data_021453d4, ctx);
    func_0205ece8((u8 *) blkC, 64, data_021453dc, ctx);
    c1 = func_020ff0dc(8, blkC);
    a1 = func_020ff0dc(8, blkA);
    b1 = func_020ff0dc(8, blkB);
    d1 = func_020ff0dc(8, data_021453e4);
    e1 = func_020ff0dc(8, data_02145400);
    func_021034d8(2, c1);
    func_0210350c(2, a1);
    func_02103540(2, b1);
    func_0210334c(2, d1);
    func_021032f0(2, e1);
    one                                = 1;
    ((Unk2 *) r6)->unk_86c             = one;
    ((Unk1 *) data_02159eb4)->unk_c838 = 2;
    ((Unk1 *) data_02159eb4)->unk_c83c = one;
    func_02102d24(2, 0, 0);
    func_02102d24(2, one, 0);
    func_02102d24(2, 2, 0);
    func_02102d24(2, 3, 0);
    func_02102d24(2, 4, 0);
    func_02102d24(2, 11, 2);
    func_02102d24(2, 12, 2);
    func_02102d24(2, 13, 2);
    func_02102d24(2, 14, 0);
    switch (r5) {
        case 0:
        case 1:
        case 2:
            func_020ed458(8, data_02145418, data_02145430, data_02145444, data_02145448);
            func_02102d24(2, 0, one);
            break;
        case 3:
        case 4:
            func_020ed458(8, data_02145464, data_0214547c, data_02145490, data_02145494);
            func_02102d24(2, one, one);
            break;
        case 5:
            func_020ed458(8, data_021454b4, data_021454cc, data_021454e0, data_021454e4);
            func_02102d24(2, 2, one);
            break;
        case 6:
            func_020ed458(8, data_02145500, data_02145518, data_0214552c, data_02145530);
            func_02102d24(2, 3, one);
            break;
        case 7:
            func_020ed458(8, data_0214554c, data_02145564, data_02145578, data_0214557c);
            func_02102d24(2, 4, one);
            break;
        default:
            break;
    }
    func_020f1da8(0, ((Unk2 *) r6)->unk_14, 0);
    func_020fe530(r6);
    w = (u8 *) ((u32) data_02159eb4 + 0x1dec);
    {
        u8 *w2 = (u8 *) ((u32) w + 0x528);
        SubSet((Sub *) ((u32) w2 + 0x24), r6 + 100);
        ((Sub *) ((u32) w2 + 0x24))->flag = 1;
    }
    switch (r5) {
        case 3:
            func_020fd6e4(r6, 9, 1);
            func_020fd6e4(r6, 21, 0);
            break;
        case 4:
            func_020fd6e4(r6, 21, 1);
            func_020fd6e4(r6, 9, 0);
            break;
        case 0:
            ((Unk2 *) r6)->unk_864 = 0;
            func_020fd6e4(r6, 1, 0);
            ((Unk2 *) r6)->unk_868 = 0;
            func_020fd6e4(r6, 0, 0);
            break;
    }
    func_020fdd04(r6);
    v = ((Unk3 *) pq)->unk_08;
    func_02102c14(2, 5, v);
    func_02102c14(2, 7, v);
    func_02102c14(2, 6, v);
    func_02102c14(2, 8, v);
    v = (v == 0);
    func_02102c14(2, 9, v);
    func_02102c14(2, 10, v);
    func_02102d24(2, 5, 0);
    func_02102d24(2, 6, 0);
    func_02102d24(2, 9, 0);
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
    func_02102e30(2, 14, 0, 0);
    func_02102df4(2, 14, (s16) ((Unk2 *) r6)->unk_882, (s16) ((Unk2 *) r6)->unk_884);
}
