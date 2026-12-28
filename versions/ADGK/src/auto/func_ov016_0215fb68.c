/* compiler: 1.2/base */
/* func_ov016_0215cc68_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02088f4c(u16 *a);
extern u16 *func_02088770(int a, u16 *b);
extern void func_02088620(int a, int b, int c);
extern void func_02088740(u16 *a, int b, int c, int d, int e, int f, int g, int h);
extern void func_020886e8(int a, int b, int c, int d, int e, int f, int g);
extern void func_02088648(int a, int b, int c, int d, int e, int f);
extern void func_02088608(int a, u32 b);

u16 *func_ov016_0215fb68(int param_1) {
    u16 st[20];
    u16 *puVar1;

    func_02088f4c(st);
    st[1]  = 5;
    st[2]  = 0x14;
    st[11] = 3;
    st[12] = 0x10;
    st[3]  = 1;
    st[4]  = 0;
    st[5]  = 1;
    st[6]  = 0;
    st[7]  = 4;
    st[8]  = 0x60;
    st[14] = 0x180;
    st[15] = 8;
    puVar1 = func_02088770(param_1, st);
    func_02088620((int) puVar1, 1, 1);
    func_02088740(puVar1 + 0x16, 2, 0, 0, 1, 5, 1, 0);
    func_020886e8((int) (puVar1 + 0x16), 1, 0, 0, 0, 5, 1);
    func_020886e8((int) puVar1 + 120, 2, 0, 0, 0, 2, 1);
    func_02088648((int) (puVar1 + 0x3c), 0, 0, 1, 0, 0);
    func_02088608((int) puVar1, 0x00200010);
    return puVar1;
}
