/* compiler: 1.2/base */
/* func_020f2a8c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern void func_02114cec(u32 a, u32 b, u32 c);
extern u32 func_02115310(u32 a, u32 b);
extern void func_021152e8(u32 a, u32 b, u32 c);
extern s32 func_0211e43c(u32 a, u32 b);
extern s32 func_02115114(u32 a, u32 b);
extern void func_02114ecc(u32 a, u32 b, s16 c, u32 d);

typedef struct {
    u16 a[9];
} Tab9;
typedef struct {
    u16 a[10];
} Tab10;

void func_021044c0(u32 value) {
    s32 n;
    u32 pow      = 1;
    Tab9 cells   = *(Tab9 *) data_02149f94;
    Tab10 digits = *(Tab10 *) data_02149fa8;
    s32 i;
    s32 dx;

    for (i = 0; i < 9; i++) {
        func_02114cec(3, cells.a[i], 1);
    }
    func_02114cec(3, 11, 1);
    func_02114cec(3, 10, 1);
    n = func_0211e43c(value, 9);
    for (i = 0; i < n; i++) {
        func_021152e8(3, cells.a[i], func_02115310(3, digits.a[value / pow % 10]));
        pow *= 10;
    }
    for (i = n; i < 9; i++) {
        func_02114cec(3, cells.a[i], 0);
    }
    if (value < 1000000) {
        func_02114cec(3, 11, 0);
    }
    if (value < 1000) {
        func_02114cec(3, 10, 0);
    }
    dx = func_02115114(3, 9) - func_02115114(3, cells.a[n - 1]);
    for (i = 0; i < 9; i++) {
        func_02114ecc(3, cells.a[i], dx, 0);
    }
    func_02114ecc(3, 10, dx, 0);
    func_02114ecc(3, 11, dx, 0);
}
