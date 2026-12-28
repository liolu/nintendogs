/* compiler: 1.2/base */
/* func_ov003_0217ca54 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} T3;

extern u32 data_02153720;
extern u32 func_020280ec(int p);
extern void func_02024ce8(int p, int a, int b, s32 c);
extern int func_0200f86c(int p);
extern int func_020351a0(int p);
extern int func_02034f40(int p);
extern int func_0202cd14(int p, int a, int b, int c);
extern void func_ov002_02188180(int p, int a, int b);
extern void func_ov002_02194020(int p, int a, int b);

void func_ov002_02178714(int param_1) {
    int iVar2;
    int iVar3;
    u32 uVar1;

    uVar1 = func_020280ec(param_1);
    func_02024ce8(param_1, 30, 49, 0 - ((u32) ((s32) (((s64) (s32) (uVar1) * (s64) (s32) (0x102) + 0x800) >> 12))));
    *(T3 *) (param_1 + 0x3d8) = *(T3 *) (*(u8 **) ((u8 *) *(u32 *) &data_02153720 + 0x1c) + 0x30);
    if (func_0200f86c(param_1) != 0) {
        return;
    }
    if (func_020351a0(param_1) == 0) {
        return;
    }
    iVar2 = func_02034f40(param_1);
    iVar3 = func_0202cd14(param_1, 0, iVar2, 1);
    if (iVar3 != 0) {
        return;
    }
    if (iVar2 != 0) {
        func_ov002_02194020(param_1, iVar2, 0);
        return;
    }
    func_ov002_02188180(param_1, 0, 0);
}
