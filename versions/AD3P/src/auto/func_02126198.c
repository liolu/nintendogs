/* compiler: 1.2/base */
/* func_02126210 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_0214e3e4[];
extern u8 data_0214e3f8[];
extern u8 data_0214e40c[];
extern u8 data_0214e420[];
extern u8 data_0214e43c[];
extern u8 data_0214e454[];
extern u8 data_0214e46c[];
extern u8 data_0214e484[];
extern u8 data_0214e4a4[];
extern u8 data_0214e398[];
extern u8 data_0214e3a0[];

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
    u8 padf0[0x1d18 - 0xf0];
    Sub sub;            /* 0x1d18 */
} Work;

typedef struct {
    u8 unk_00[0xbc];
    s32 xbc;
    u8 pad2[0xc838 - 0xc0];
    s32 xc838;
    s32 xc83c;
} Glbbe48;

extern void func_0210ea8c(s32 a);
extern s32 func_0210e9b4(s32 a, const void *b);
extern void func_02112f60(s32 a, s32 b);
extern void func_02112f94(s32 a, s32 b);
extern void func_02112f2c(s32 a, s32 b);
extern void func_02112da0(s32 a, s32 b);
extern void func_02112d44(s32 a, s32 b);
extern void func_020fc7c8(s32 a, const void *b, const void *c, const void *d, const void *e);
extern void func_02101d3c(void);
extern void func_021018dc(s32 a, s32 b, s32 c, s32 d, s32 e);
extern s32 *func_020928a8(s16 a);
extern void func_02126510(void);
extern void func_021210f8(Work *w, void (*cb)(void), T4 *a, H3 *b, s32 c, s32 d, s32 e, s32 f, s32 g);
extern void func_02112848(s32 a, u16 b, s16 c, s32 d);
extern void func_02109010(void);
extern void func_021090cc(void);
extern void func_02108e6c(s32 a);
extern void func_020a1b40(s32 a);

void func_02126198(Work *w) {
    s16 v;
    s32 acc;
    s32 k;
    Sub *sub;
    s32 h0, h1, h2, h3, h4;
    s32 i;
    s32 se;

    sub = &w->sub;
    func_0210ea8c(67);
    h0 = func_0210e9b4(67, data_0214e3e4);
    h1 = func_0210e9b4(67, data_0214e3f8);
    h2 = func_0210e9b4(67, data_0214e40c);
    h3 = func_0210e9b4(67, data_0214e420);
    h4 = func_0210e9b4(67, data_0214e43c);
    func_02112f60(2, h0);
    func_02112f94(2, h1);
    func_02112f2c(2, h2);
    func_02112da0(2, h3);
    func_02112d44(2, h4);
    func_020fc7c8(67, data_0214e454, data_0214e46c, data_0214e484, data_0214e4a4);
    ((Glbbe48 *) data_0215bca8)->xc838 = 4;
    ((Glbbe48 *) data_0215bca8)->xc83c = 0;
    func_02101d3c();
    for (i = 0; i < 6; i++) {
        func_021018dc(0, h3, h1, i + 12, 0);
    }
    w->count = 0;
    for (i = 0; i < 50; i++) {
        s32 *p = func_020928a8(i);
        if (p[0] != 0 || p[1] != 0) {
            w->list[w->count++] = i;
        }
    }
    if (((Glbbe48 *) data_0215bca8)->xbc != 20) {
        sub->a = 0;
    }
    {
        H3 hw = *(H3 *) data_0214e398;
        T4 tb = *(T4 *) data_0214e3a0;
        func_021210f8(w, func_02126510, &tb, &hw, 3, 6, 40, w->count, sub->a);
    }
    w->x74 = -128;
    for (k = 0, acc = 0; k < 4; acc += 64, k++) {
        if (w->count > k) {
            w->x7c[k] = -256 - acc;
        } else {
            w->x7c[k] = 0;
        }
        v = w->x7c[k];
        func_02112848(2, k + 13, v, 0);
        func_02112848(2, k + 1, v, 0);
        func_02112848(2, k + 7, v, 0);
    }
    for (i = 0; i < 9; i++) {
        func_02112848(2, i + 18, 256, 0);
    }
    func_02109010();
    func_021090cc();
    func_02108e6c(0);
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
        func_020a1b40(se);
    }
}
