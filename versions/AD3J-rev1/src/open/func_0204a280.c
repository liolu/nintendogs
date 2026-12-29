/* compiler: 1.2/base */
/* func_0204a980 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int func_020360a0(int a);
extern void func_0204cbf8(int a, int b);
extern void func_02035710(int a);
extern int func_020286ec(int a, int b, int c);
extern int func_02035454(int a, int b);
extern int func_020352ec(int a, int b);
extern void func_02035e20(int a);
extern void func_0202f8a4(int a);

void func_0204a280(int param_1) {
    int iVar2;

    iVar2 = func_020360a0(param_1);
    func_0204cbf8(param_1, iVar2);
    func_02035710(param_1);
    if (func_020286ec(param_1, 0, 1) != 0) {
        return;
    }
    if (func_02035454(param_1, 0) != 0) {
        return;
    }
    if (func_020352ec(param_1, 0) != 0) {
        return;
    }
    if (iVar2 != 0) {
        int bVar1;
        s16 sVar3;
        sVar3 = *(s16 *) (iVar2 + 0xe8);
        if (sVar3 < 0x289) {
            goto zero;
        }
        if (sVar3 <= 0x28a) {
            bVar1 = 1;
            goto test;
        }
    zero:
        bVar1 = 0;
    test:
        if (bVar1) {
            return;
        }
    }
    func_02035e20(param_1);
    func_0202f8a4(param_1);
}
