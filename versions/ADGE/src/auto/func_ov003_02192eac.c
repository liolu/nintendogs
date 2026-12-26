/* compiler: 1.2/base */
/* func_ov003_02194e0c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} T3;

extern int func_02026348(int p);
extern int func_02035450(int p, int a);
extern void func_0202614c(int p);
extern int func_0203547c(int p, int a);
extern u32 func_02028114(int p);
extern int func_020361ac(int p);
extern int func_020abb3c(int p);
extern void func_02037130(int p, int a);
extern int func_0203535c(int p);
extern void func_ov003_02196034(int p, int a);

void func_ov003_02192eac(int param_1) {
    int iVar2;
    int bVar1;
    u32 uVar3;
    int iVar4;

    if (*(s8 *) (param_1 + 0xa0) == 0) {
        func_02026348(param_1);
    } else {
        iVar2 = func_02035450(param_1, 0x15);
        if (iVar2 != 0) {
            func_0202614c(param_1);
        }
    }
    iVar2 = func_0203547c(param_1, 0x18);
    if (iVar2 != 0) {
        uVar3                      = func_02028114(param_1);
        *(u32 *) (param_1 + 0x25c) = ((u32) ((s32) (((s64) (s32) (uVar3) * (s64) (s32) (-80) + 0x800) >> 12)));
        *(u32 *) (param_1 + 0x264) = 0 - (*(u32 *) (param_1 + 0x25c) << 4);
    }
    iVar2 = func_020361ac(param_1);
    if (iVar2 != 0) {
        if (*(s16 *) (iVar2 + 0x90) == 0 || *(s16 *) (iVar2 + 0x90) == 2) {
            bVar1 = 1;
        } else if (*(s16 *) (iVar2 + 0x94) == 0x35 && func_020abb3c(iVar2) == 0) {
            bVar1 = 1;
        } else {
            bVar1 = 0;
        }
        if (!bVar1) {
            *(T3 *) (param_1 + 0x26c) = *(T3 *) (iVar2 + 0xbc);
            *(T3 *) (param_1 + 0x278) = *(T3 *) (param_1 + 0x26c);
            *(T3 *) (param_1 + 0x3b4) = *(T3 *) (param_1 + 0x26c);
            func_02037130(param_1, 0x100);
        }
    }
    iVar4 = func_0203535c(param_1);
    func_ov003_02196034(param_1, iVar4);
}
