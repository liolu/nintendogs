/* compiler: 1.2/base */
/* func_0204a148 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_020360a0(int a);
extern void func_02038ef8(int a);
extern void func_0202761c(int a, int b);
extern void func_02036fbc(int a, int b);
extern u32 func_020280ec(int a);
extern void func_02025034(int a, int b, int c, u32 d);
extern s32 func_020351a0(int a);
extern void func_0203e280(int a, int b, int c);
extern s32 func_02034c88(int a);
extern void func_02026b54(int a);
extern void func_02035710(int a);
extern s32 func_020286ec(int a, int b, int c);
extern s32 func_02035454(int a, int b);
extern s32 func_020352ec(int a, int b);
extern void func_02035e20(int a);
extern void func_0202f8a4(int a);

void func_02049a40(int param_1) {
    int iVar2;
    int iVar4;
    u32 uVar3;
    int bVar1;
    s16 sVar;

    iVar2 = func_020360a0(param_1);
    if (iVar2 != 0) {
        func_02038ef8(param_1);
        func_0202761c(iVar2, param_1 + 0x278);
        func_02036fbc(param_1, 0x302);
    }
    if (*(s16 *) (param_1 + 0x150) == 0x166) {
        uVar3 = func_020280ec(param_1);
        func_02025034(param_1, 9, 0x11, (u32) ((((s64) (s32) uVar3) * -630 + 0x800) >> 12));
        iVar4 = func_020351a0(param_1);
        if (iVar4 != 0) {
            func_0203e280(param_1, 0, 0x111);
            iVar4 = func_02034c88(param_1);
            func_0203e280(param_1, 3, iVar4);
            func_02026b54(param_1);
        }
    }
    func_02035710(param_1);
    iVar4 = func_020286ec(param_1, 0, 1);
    if (iVar4 != 0) {
        return;
    }
    if (func_02035454(param_1, 0) != 0) {
        return;
    }
    if (func_020352ec(param_1, 0) != 0) {
        return;
    }
    if (iVar2 != 0) {
        sVar = *(s16 *) (iVar2 + 0xe8);
        if (sVar < 0x28f) {
            goto zero;
        }
        if (sVar <= 0x290) {
            bVar1 = 1;
            goto end;
        }
    zero:
        bVar1 = 0;
    end:
        if (bVar1) {
            return;
        }
    }
    func_02035e20(param_1);
    func_0202f8a4(param_1);
}
