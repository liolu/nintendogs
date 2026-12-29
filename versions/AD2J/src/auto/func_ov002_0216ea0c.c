/* compiler: 1.2/base */
/* func_ov003_02173fd8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int func_0203ea20(int p, int a);
extern void func_02047bf8(int p, int a, int b);
extern void func_020dc2c4(int a);
extern int func_020377e8(int p);
extern void func_020dc090(s16 a, s16 b);
extern void func_02032908(int p, int a, int b);
extern void func_02047c30(int p, int a);
extern int func_020430dc(int p);
extern int func_0206baec(void);
extern void func_0206b570(int a, s16 b);

void func_ov002_0216ea0c(int param_1) {
    BOOL bVar1;
    int iVar2;
    u8 *q;

    iVar2 = func_0203ea20(param_1, 1);
    if (iVar2 != 0) {
        func_02047bf8(param_1, 1, 0);
    }
    if (*(u16 *) (param_1 + 0x10a) <= 100) {
        goto no;
    }
    iVar2 = func_020377e8(param_1);
    if (iVar2 != 0) {
        func_020dc2c4(3);
    }
    func_020dc090((s16) * (s8 *) (param_1 + 0x88), *(s16 *) (param_1 + 0xf6));
    func_02032908(param_1, 0x57, 1);
    func_02047c30(param_1, 10);
    bVar1 = TRUE;
    goto test;
no:
    bVar1 = FALSE;
test:
    if (bVar1) {
        iVar2 = func_020430dc(param_1);
        if (iVar2 != 0) {
            q                   = (u8 *) func_0206baec() + 136;
            *(u32 *) (q + 0x6c) = 0;
            func_0206b570(2, (s16) * (s8 *) (param_1 + 0x88));
            return;
        }
        return;
    }
    return;
}
