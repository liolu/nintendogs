/* compiler: 1.2/base */
/* func_ov003_02192eec from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} T3;

extern int *data_02153708;
extern s32 func_020280ec(int a);
extern void func_02025034(int a, int b, int c, u32 d);
extern s32 func_02035ff4(int a);
extern s32 func_0210bebc(int a);
extern void func_02038ef8(int a);
extern void func_02036fbc(int a, int b);
extern s32 func_020351a0(int a);
extern s32 func_02035454(int a, int b);
extern void func_0203e2b8(int a, int b);
extern void func_02035e20(int a);
extern s32 func_02026c08(int a, int b);
extern void func_0202f960(int a);
extern void func_ov002_02195f40(int a);

void func_ov002_0218ec4c(int param_1) {
    u32 uVar3;
    int iVar4;
    int iVar5;
    int bV;

    uVar3 = func_020280ec(param_1);
    func_02025034(param_1, 5, 0x11, (u32) ((((s64) (s32) uVar3) * -630 + 0x800) >> 12));
    iVar4 = func_02035ff4(param_1);
    if (iVar4 != 0) {
        if (*(s16 *) (iVar4 + 0x90) == 0) {
            goto t1;
        }
        if (*(s16 *) (iVar4 + 0x90) != 2) {
            goto s1;
        }
    t1:
        bV = 1;
        goto j1;
    s1:
        if (*(s16 *) (iVar4 + 0x94) != 0x35) {
            goto f1;
        }
        if (func_0210bebc(iVar4) == 0) {
            bV = 1;
            goto j1;
        }
    f1:
        bV = 0;
    j1:
        if (bV == 0) {
            func_02038ef8(param_1);
            *(T3 *) (param_1 + 632) = *(T3 *) (iVar4 + 188);
            func_02036fbc(param_1, 0x300);
        }
    }
    iVar5 = func_020351a0(param_1);
    if (iVar5 == 0) {
        return;
    }
    if (func_02035454(param_1, iVar4) != 0) {
        return;
    }
    *(s32 *) (param_1 + 0x4ac) = *(s32 *) (param_1 + 0x4ac) + 1;
    if (*(u16 *) data_02153708 == 0x8003) {
        bV = 0;
        goto end;
    }
    if (*(s16 *) (param_1 + 250) == 35) {
        bV = 0;
        goto end;
    }
    if (iVar4 == 0) {
        goto L180;
    }
    if (*(s16 *) (iVar4 + 0x90) == 0) {
        goto t2;
    }
    if (*(s16 *) (iVar4 + 0x90) != 2) {
        goto s2;
    }
t2:
    bV = 1;
    goto j2;
s2:
    if (*(s16 *) (iVar4 + 0x94) != 0x35) {
        goto f2;
    }
    if (func_0210bebc(iVar4) == 0) {
        bV = 1;
        goto j2;
    }
f2:
    bV = 0;
j2:
    if (bV == 0) {
        goto L19c;
    }
L180:
    func_0203e2b8(param_1, 93);
    func_02035e20(param_1);
    bV = 1;
    goto end;
L19c:
    bV = func_02026c08(param_1, iVar4);
    if (bV != 0) {
        func_0202f960(param_1);
        func_02035e20(param_1);
        bV = 1;
    } else {
        bV = 0;
    }
end:
    if (!bV) {
        func_ov002_02195f40(param_1);
    }
}
