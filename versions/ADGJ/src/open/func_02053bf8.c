/* compiler: 1.2/base */
/* func_0204a980 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int func_0203fa18(int a);
extern void func_02056570(int a, int b);
extern void func_0203f088(int a);
extern int func_02032064(int a, int b, int c);
extern int func_0203edcc(int a, int b);
extern int func_0203ec64(int a, int b);
extern void func_0203f798(int a);
extern void func_0203921c(int a);

void func_02053bf8(int param_1) {
    int iVar2;

    iVar2 = func_0203fa18(param_1);
    func_02056570(param_1, iVar2);
    func_0203f088(param_1);
    if (func_02032064(param_1, 0, 1) != 0) {
        return;
    }
    if (func_0203edcc(param_1, 0) != 0) {
        return;
    }
    if (func_0203ec64(param_1, 0) != 0) {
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
    func_0203f798(param_1);
    func_0203921c(param_1);
}
