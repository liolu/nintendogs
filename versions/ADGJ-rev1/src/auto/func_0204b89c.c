/* compiler: 1.2/base */
/* func_0204b484 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_020360a0(int a);
extern void func_02027630(int a, int b);
extern void func_02069634(int a, int b, int c);
extern void func_0202761c(int a, int b);
extern void func_02038edc(int a);
extern void func_02036fbc(int a, int b);
extern void func_02035710(int a);
extern s32 func_020286ec(int a, int b, int c);
extern s32 func_02035454(int a, int b);
extern s32 func_020352ec(int a, int b);
extern void func_02035e20(int a);
extern void func_0202f8a4(int a);
extern void func_0202f960(int a);
extern s32 func_020351a0(int a);
extern s32 func_020276d8(int a, int b);
extern u32 func_02044358(void);
extern void func_02035e14(int a, s16 b);
extern void func_0203e2b8(int a, int b);
extern void func_02027044(int a, int b);

void func_0204b89c(int param_1) {
    int iVar2;
    int iVar3;
    u32 uVar4;
    int bVar1;
    s8 t1;
    int t2;
    int aiStack_18[3];

    iVar2 = func_020360a0(param_1);
    if (iVar2 != 0) {
        func_02027630(iVar2, (int) aiStack_18);
        func_02069634(param_1 + 0x2a0, (int) ((u32) aiStack_18 | 0), param_1 + 0x26c);
        func_0202761c(iVar2, param_1 + 0x3d8);
        func_02038edc(param_1);
        func_02036fbc(param_1, 0x302);
    }
    func_02035710(param_1);
    if (func_020286ec(param_1, 0, 1) != 0) {
        bVar1 = 1;
        goto end;
    }
    if (func_02035454(param_1, 0) != 0) {
        bVar1 = 1;
        goto end;
    }
    if (func_020352ec(param_1, 0) != 0) {
        bVar1 = 1;
        goto end;
    }
    if (iVar2 != 0) {
        bVar1 = 0;
        goto end;
    }
    func_0202f8a4(param_1);
    func_02035e20(param_1);
    bVar1 = 1;
end:
    if (bVar1) {
        return;
    }
    iVar2 = func_020360a0(param_1);
    if (*(u16 *) (param_1 + 0x10a) > 200) {
        func_02035e20(param_1);
        func_0202f960(param_1);
        return;
    }
    if (iVar2 == 0) {
        func_02035e20(param_1);
        func_0202f8a4(param_1);
        return;
    }
    if (func_020351a0(iVar2) == 0) {
        return;
    }
    iVar3 = func_020276d8(param_1, iVar2);
    if (iVar3 != -1) {
        if (iVar3 == 0) {
            goto zero;
        }
        if (iVar3 != 1) {
            return;
        }
        func_02035e20(param_1);
        func_0202f960(param_1);
        return;
    zero:
        func_02035e20(param_1);
        func_0202f960(param_1);
        return;
    }
    uVar4 = func_02044358();
    if ((uVar4 & 0x100) == 0) {
        func_0202f960(param_1);
        return;
    }
    t1 = (s8) (*(s8 *) (param_1 + 0xa4) - 4);
    if ((u8) t1 <= 1) {
        return;
    }
    t1 = (s8) (*(s8 *) (iVar2 + 0xa4) - 4);
    if ((u8) t1 <= 1) {
        return;
    }
    t2 = *(s8 *) (iVar2 + 136);
    func_02035e14(param_1, (s16) t2);
    func_0203e2b8(param_1, 0x273);
    t2 = *(s8 *) (param_1 + 136);
    func_02035e14(iVar2, (s16) t2);
    func_02027044(iVar2, 22);
}
