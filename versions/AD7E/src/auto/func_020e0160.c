/* compiler: 1.2/base */
/* func_021036b4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u16 data_02145484[];
extern u16 data_02145498[];
extern u8 data_0215b810[];
extern void func_020ef63c(u32 a, u32 b, u32 c);
extern u32 func_020efc60(u32 a, u32 b);
extern void func_020efc38(u32 a, u32 b, u32 c);
extern u32 func_0211c8a4(u32 a, u32 b);
extern u32 _u32_div_f(u32 a, u32 b);
extern s32 func_020efa64(u32 a, u32 b);
extern void func_020ef81c(u32 a, u32 b, s16 c, u32 d);

typedef struct {
    u16 a[9];
} Tab9;
typedef struct {
    u16 a[10];
} Tab10;

void func_020e0160(u32 num) {
    s32 n;
    u32 div   = 1;
    Tab9 t9   = *(Tab9 *) data_02145484;
    Tab10 t10 = *(Tab10 *) data_02145498;
    s32 i;
    s32 dx;

    for (i = 0; i < 9; i++) {
        func_020ef63c(3, t9.a[i], 1);
    }
    func_020ef63c(3, 0xc, 1);
    func_020ef63c(3, 0xd, 1);
    func_020ef63c(3, 0xb, 1);
    n = func_0211c8a4(num, 9);
    for (i = 0; i < n; i++) {
        func_020efc38(3, t9.a[i], func_020efc60(3, t10.a[_u32_div_f(num, div) % 10]));
        div *= 10;
    }
    for (i = n; i < 9; i++) {
        func_020efc38(3, t9.a[i], func_020efc60(3, t10.a[0]));
    }

    if (n < 3) {
        n = 3;
    }
    for (i = n; i < 9; i++) {
        func_020ef63c(3, t9.a[i], 0);
    }
    func_020ef63c(3, 0xd, 0);
    if (num < 100000) {
        func_020ef63c(3, 0xc, 0);
    }
    dx = func_020efa64(3, 10) - func_020efa64(3, t9.a[n - 1]);
    for (i = 0; i < 9; i++) {
        func_020ef81c(3, t9.a[i], (s16) dx, 0);
    }
    func_020ef81c(3, 0xc, (s16) dx, 0);
    func_020ef81c(3, 0xd, (s16) dx, 0);
    func_020ef81c(3, 0xb, (s16) dx, 0);
}
