/* compiler: 1.2/base */
/* func_ov011_0215c600 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02005da4(void *p);
extern void func_020cedd4(int p);
extern u16 *func_020055c8(int *p, void *q);
extern void func_02007554(int *p);
extern void func_02005468(u16 *p, int v);
extern void func_02005598(u16 *p, int a, int b, int c, int d, int e, int f, int g);
extern void func_02005540(u16 *p, int a, int b, int c, int d, int e, int f);
extern void func_020ced70(u16 *p);

u16 *func_ov011_02158258(int *param_1) {
    u16 uStack_38[20];
    u16 *puVar1;
    int one;

    one = 1;
    func_02005da4(uStack_38);
    uStack_38[1]  = 0x17;
    uStack_38[4]  = 0;
    uStack_38[3]  = one;
    uStack_38[7]  = 4;
    uStack_38[5]  = one;
    uStack_38[11] = 3;
    uStack_38[12] = 16;
    uStack_38[8]  = 0x60;
    uStack_38[14] = 0x180;
    uStack_38[15] = 8;
    func_020cedd4((int) uStack_38);
    puVar1 = func_020055c8(param_1, uStack_38);
    func_02007554(param_1);
    func_02005468(puVar1, 0x00200010);
    func_02005598(puVar1 + 0x16, one, 0, 0, 0, 0, one, 0);
    func_02005540(puVar1 + 0x3c, 2, 0, 0, 0, 2, one);
    func_020ced70(puVar1);
    return puVar1;
}
