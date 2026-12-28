/* compiler: 1.2/base */
/* func_ov003_02197008 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int *data_02153708;
extern s32 func_02035ff4(int a);
extern void func_02036fbc(int a, int b);
extern void func_02035710(int a);
extern void func_020355c8(int a);
extern s32 func_020286ec(int a, int b, int c);
extern s32 func_02035454(int a, int b);
extern s32 func_0210beb4(int a);
extern void func_0203e2b8(int a, int b);
extern void func_02035e20(int a);
extern s32 func_02026c08(int a, int b);
extern void func_0202f960(int a);
extern s32 func_020360f0(int a, int b);
extern void func_ov002_02195f40(int a);
extern s32 func_0200cdac(int a);
extern s32 func_020365b0(int a, int b, int c, int d, int e);
extern s32 func_ov002_02194ab0(int a, int b, int c, int d);

typedef struct {
    u32 w[3];
} T3;

void func_ov002_02192c08(int param_1) {
    int iVar3;
    int iVar4;
    int iVar7;
    int bVar2;
    s16 asStack_14[2];

    iVar3 = func_02035ff4(param_1);
    if (iVar3 != 0) {
        *(T3 *) (param_1 + 620) = *(T3 *) (iVar3 + 188);
        *(T3 *) (param_1 + 632) = *(T3 *) (param_1 + 620);
        func_02036fbc(param_1, 0x300);
    }
    func_02035710(param_1);
    func_020355c8(param_1);
    iVar4 = func_020286ec(param_1, 0, 1);
    if (iVar4 != 0) {
        return;
    }
    if (func_02035454(param_1, iVar3) != 0) {
        return;
    }
    *(s32 *) (param_1 + 0x4ac) = *(s32 *) (param_1 + 0x4ac) + 1;
    if (*(u16 *) data_02153708 == 0x8003) {
        bVar2 = 0;
        goto L2164;
    }
    if (*(s16 *) (param_1 + 0xfa) == 0x23) {
        bVar2 = 0;
        goto L2164;
    }
    if (iVar3 != 0) {
        if (*(s16 *) (iVar3 + 0x90) == 0 || *(s16 *) (iVar3 + 0x90) == 2) {
            bVar2 = 1;
        } else if (*(s16 *) (iVar3 + 0x94) == 0x35 && func_0210beb4(iVar3) == 0) {
            bVar2 = 1;
        } else {
            bVar2 = 0;
        }
        if (bVar2 == 0) {
            goto P130;
        }
    }
    func_0203e2b8(param_1, 0x5d);
    func_02035e20(param_1);
    bVar2 = 1;
    goto L2164;
P130:
    bVar2 = func_02026c08(param_1, iVar3);
    if (bVar2 != 0) {
        func_0202f960(param_1);
        func_02035e20(param_1);
        bVar2 = 1;
    } else {
        bVar2 = 0;
    }
L2164:
    if (bVar2 != 0) {
        return;
    }
    if (iVar3 != 0 && func_020360f0(param_1, iVar3) == 0) {
        func_ov002_02195f40(param_1);
        return;
    }
    if (func_0200cdac(param_1) != 0) {
        return;
    }
    if (iVar3 != 0 && *(u16 *) (iVar3 + 0x96) <= 1) {
        iVar7 = *(s32 *) (iVar3 + 0xf8);
        iVar4 = func_020365b0(param_1, iVar3, param_1 + 0x26c, param_1 + 0x26c, (int) asStack_14);
        iVar3 = func_ov002_02194ab0(param_1, iVar4, iVar7, iVar3);
        if (iVar3 == 0) {
            func_ov002_02195f40(param_1);
        }
        return;
    }
    func_ov002_02195f40(param_1);
}
