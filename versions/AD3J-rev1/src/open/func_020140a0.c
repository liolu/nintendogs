/* compiler: 1.2/base */
/* func_0201409c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int func_020352c0(int a, int b);
extern int func_02027f40(int a, int b);
extern int func_0200938c(int a, int b, int c, int *d, int e);
extern u32 func_020280f8(int a);
extern void func_020091f8(int a, int b, int c);

void func_020140a0(int param_1, int param_2) {
    int iVar1;

    if ((*(s16 *) (param_1 + 0x150) == 0x113) && (iVar1 = func_020352c0(param_1, 0x13), iVar1 != 0) &&
        (iVar1 = func_02027f40(param_1, 7), (iVar1 >> 9) < 5) &&
        (iVar1 = func_0200938c(param_1, 0x3e, 2, (int *) 0, 0), iVar1 != -1)) {
        u32 uVar2;
        uVar2                                                    = func_020280f8(param_1);
        *(s32 *) (*(int *) (param_1 + iVar1 * 4 + 0x914) + 0x44) = ((s32) ((((s64) (s32) (uVar2)) * (0xe66) + 0x800) >> 12));
    }
    if ((param_2 == 0) && (iVar1 = func_020352c0(param_1, 0x45), iVar1 == 0)) {
        return;
    }
    func_020091f8(param_1, 0x3e, 2);
}
