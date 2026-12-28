/* compiler: 1.2/base */
/* func_ov012_0215c600 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02005e08(void *p);
extern void func_020969dc(int p);
extern u16 *func_0200562c(int *p, void *q);
extern void func_020075b8(int *p);
extern void func_020054cc(u16 *p, int v);
extern void func_020055fc(u16 *p, int a, int b, int c, int d, int e, int f, int g);
extern void func_020055a4(u16 *p, int a, int b, int c, int d, int e, int f);
extern void func_02096978(u16 *p);

u16 *func_ov012_02158628(int *param_1) {
    u16 uStack_38[20];
    u16 *puVar1;
    int one;

    one = 1;
    func_02005e08(uStack_38);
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
    func_020969dc((int) uStack_38);
    puVar1 = func_0200562c(param_1, uStack_38);
    func_020075b8(param_1);
    func_020054cc(puVar1, 0x00200010);
    func_020055fc(puVar1 + 0x16, one, 0, 0, 0, 0, one, 0);
    func_020055a4(puVar1 + 0x3c, 2, 0, 0, 0, 2, one);
    func_02096978(puVar1);
    return puVar1;
}
