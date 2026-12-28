/* compiler: 1.2/base */
/* func_0210d860 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;
extern s32 data_0213ecbc[];
extern s32 data_0213ed48[];
extern s32 data_0213ed50[];
extern s32 data_0213ed58[];
extern s32 data_0213ed60[];
extern s32 data_0213ed7c[];
extern s32 data_0213edc4[];
extern s32 data_0213ed94[];
extern s32 data_0213edac[];
extern s32 data_0213edc0[];
extern s32 data_0213ee10[];
extern s32 data_0213ede0[];
extern s32 data_0213edf8[];
extern s32 data_0213ee0c[];
extern s32 data_0213ee60[];
extern s32 data_0213ee30[];
extern s32 data_0213ee48[];
extern s32 data_0213ee5c[];
extern s32 data_0213eeac[];
extern s32 data_0213ee7c[];
extern s32 data_0213ee94[];
extern s32 data_0213eea8[];
extern s32 data_0213eef8[];
extern s32 data_0213eec8[];
extern s32 data_0213eee0[];
extern s32 data_0213eef4[];

extern void func_020e5e04(void);
extern void func_0208e568(u8 *d, u32 n, s32 *src, s32 ctx);
extern s32 func_020ef630(u32 n, s32 *p);
extern void func_020f3930(u32 n, s32 v);
extern void func_020f3964(u32 n, s32 v);
extern void func_020f3998(u32 n, s32 v);
extern void func_020f37a8(u32 n, s32 v);
extern void func_020f374c(u32 n, s32 v);
extern void func_020f31ac(u32 a, s32 b, s32 c);
extern void func_020de60c(u32 a, void *b, void *c, void *d, void *e);
extern void func_020e2ee8(u8 *p, s32 a, s32 b);
extern void func_020eea94(u8 *p);
extern void func_020edc94(u8 *p, s32 a, s32 b);
extern void func_020ee2ac(u8 *p);
extern void func_020f309c(u32 a, u32 b, s32 c);
extern void func_020f32b4(u32 a, u32 b, s32 c, s32 d);
extern void func_020f3278(u32 a, u32 b, s32 c, s32 d);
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
    u8 *b = (u8 *) ((u32) data_021554e8 + 0x1dec);
    return (u8 *) ((u32) b + 0x528);
}
static inline Sub *GetSub(u8 *w) {
    return (Sub *) ((u32) w + 0x24);
}
void func_020ee574(u8 *param_1, s32 param_2, s32 param_3) {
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
    *(s32 *) (data_021554e8 + 0x1000 + 0xd20) = r5;
    pq                                        = r6 + 0x1c5c;
    if (param_3 != 0) {
        func_020e5e04();
    }
    ctx = data_0213ecbc[r5];
    func_0208e568((u8 *) blkA, 64, data_0213ed48, ctx);
    func_0208e568((u8 *) blkB, 64, data_0213ed50, ctx);
    func_0208e568((u8 *) blkC, 64, data_0213ed58, ctx);
    c1 = func_020ef630(8, blkC);
    a1 = func_020ef630(8, blkA);
    b1 = func_020ef630(8, blkB);
    d1 = func_020ef630(8, data_0213ed60);
    e1 = func_020ef630(8, data_0213ed7c);
    func_020f3930(2, c1);
    func_020f3964(2, a1);
    func_020f3998(2, b1);
    func_020f37a8(2, d1);
    func_020f374c(2, e1);
    one                                       = 1;
    *(s32 *) (r6 + 0x86c)                     = one;
    *(s32 *) (data_021554e8 + 0xc000 + 0x838) = 2;
    *(s32 *) (data_021554e8 + 0xc000 + 0x83c) = one;
    func_020f31ac(2, 0, 0);
    func_020f31ac(2, one, 0);
    func_020f31ac(2, 2, 0);
    func_020f31ac(2, 3, 0);
    func_020f31ac(2, 4, 0);
    func_020f31ac(2, 11, 2);
    func_020f31ac(2, 12, 2);
    func_020f31ac(2, 13, 2);
    func_020f31ac(2, 14, 0);
    switch (r5) {
        case 0:
        case 1:
        case 2:
            func_020de60c(8, data_0213ed94, data_0213edac, data_0213edc0, data_0213edc4);
            func_020f31ac(2, 0, one);
            break;
        case 3:
        case 4:
            func_020de60c(8, data_0213ede0, data_0213edf8, data_0213ee0c, data_0213ee10);
            func_020f31ac(2, one, one);
            break;
        case 5:
            func_020de60c(8, data_0213ee30, data_0213ee48, data_0213ee5c, data_0213ee60);
            func_020f31ac(2, 2, one);
            break;
        case 6:
            func_020de60c(8, data_0213ee7c, data_0213ee94, data_0213eea8, data_0213eeac);
            func_020f31ac(2, 3, one);
            break;
        case 7:
            func_020de60c(8, data_0213eec8, data_0213eee0, data_0213eef4, data_0213eef8);
            func_020f31ac(2, 4, one);
            break;
        default:
            break;
    }
    func_020e2ee8(0, *(s32 *) (r6 + 0x14), 0);
    func_020eea94(r6);
    w = (u8 *) ((u32) data_021554e8 + 0x1dec);
    {
        u8 *w2 = (u8 *) ((u32) w + 0x528);
        SubSet((Sub *) ((u32) w2 + 0x24), r6 + 100);
        ((Sub *) ((u32) w2 + 0x24))->flag = 1;
    }
    switch (r5) {
        case 3:
            func_020edc94(r6, 9, 1);
            func_020edc94(r6, 21, 0);
            break;
        case 4:
            func_020edc94(r6, 21, 1);
            func_020edc94(r6, 9, 0);
            break;
        case 0:
            *(s32 *) (r6 + 0x864) = 0;
            func_020edc94(r6, 1, 0);
            *(s32 *) (r6 + 0x868) = 0;
            func_020edc94(r6, 0, 0);
            break;
    }
    func_020ee2ac(r6);
    v = *(s32 *) (pq + 8);
    func_020f309c(2, 5, v);
    func_020f309c(2, 7, v);
    func_020f309c(2, 6, v);
    func_020f309c(2, 8, v);
    v = (v == 0);
    func_020f309c(2, 9, v);
    func_020f309c(2, 10, v);
    func_020f31ac(2, 5, 0);
    func_020f31ac(2, 6, 0);
    func_020f31ac(2, 9, 0);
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
    func_020f32b4(2, 14, 0, 0);
    func_020f3278(2, 14, *(s16 *) (r6 + 0x800 + 130), *(s16 *) (r6 + 0x800 + 132));
}
