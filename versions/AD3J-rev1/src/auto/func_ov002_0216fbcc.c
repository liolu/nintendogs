/* compiler: 1.2/base */
/* func_ov003_02173fd8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int func_020350a8(int p, int a);
extern void func_0203e280(int p, int a, int b);
extern void func_020a1788(int a);
extern int func_0202de70(int p);
extern void func_020a150c(s16 a, s16 b);
extern void func_02028f90(int p, int a, int b);
extern void func_0203e2b8(int p, int a);
extern int func_02039764(int p);
extern int func_02106344(void);
extern void func_02105dbc(int a, s16 b);

void func_ov002_0216fbcc(int param_1) {
    BOOL bVar1;
    int iVar2;
    u8 *q;

    iVar2 = func_020350a8(param_1, 1);
    if (iVar2 != 0) {
        func_0203e280(param_1, 1, 0);
    }
    if (*(u16 *) (param_1 + 0x10a) <= 100) {
        goto no;
    }
    iVar2 = func_0202de70(param_1);
    if (iVar2 != 0) {
        func_020a1788(3);
    }
    func_020a150c((s16) * (s8 *) (param_1 + 0x88), *(s16 *) (param_1 + 0xf6));
    func_02028f90(param_1, 0x57, 1);
    func_0203e2b8(param_1, 10);
    bVar1 = TRUE;
    goto test;
no:
    bVar1 = FALSE;
test:
    if (bVar1) {
        iVar2 = func_02039764(param_1);
        if (iVar2 != 0) {
            q                   = (u8 *) func_02106344() + 136;
            *(u32 *) (q + 0x6c) = 0;
            func_02105dbc(2, (s16) * (s8 *) (param_1 + 0x88));
            return;
        }
        return;
    }
    return;
}
