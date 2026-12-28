/* compiler: 1.2/base */
/* func_02087a2c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 func_0207c414(void);
extern void func_0207c428(u32 a);
extern void func_0207ac68(u16 *a);
extern int func_02081f2c(int *a, int b);
extern int *func_02083388(int a);

void func_020832e4(int *param_1, u32 param_2, u32 param_3, int param_4) {
    int iVar1;
    int iVar2;
    u32 uVar;
    s32 t0;
    s32 t1;
    s32 bVar1;

    iVar2 = param_1[2];
    if (param_1 == NULL) {
        return;
    }
    t0 = 0;
    t1 = 1;
    for (;;) {
        uVar       = func_0207c414();
        param_1[3] = param_1[3] | 0x40;
        bVar1      = (param_1[3] & 4U) ? t1 : t0;
        if (bVar1 != 0) {
            func_0207ac68((u16 *) (param_1 + 6));
            func_0207c428(uVar);
            return;
        }
        param_1[3] = param_1[3] | 8;
        func_0207c428(uVar);
        iVar1 = func_02081f2c(param_1, param_1[4]);
        if (iVar1 == 6) {
            return;
        }
        param_1 = func_02083388(iVar2);
        if (param_1 == NULL) {
            return;
        }
    }
}
