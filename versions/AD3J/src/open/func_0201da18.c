/* compiler: 1.2/base */
/* func_0201409c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int func_0203ec38(int a, int b);
extern int func_020318b8(int a, int b);
extern int func_02012d04(int a, int b, int c, int *d, int e);
extern u32 func_02031a70(int a);
extern void func_02012b70(int a, int b, int c);

void func_0201da18(int param_1, int param_2) {
    int iVar1;

    if ((*(s16 *) (param_1 + 0x150) == 0x113) && (iVar1 = func_0203ec38(param_1, 0x13), iVar1 != 0) &&
        (iVar1 = func_020318b8(param_1, 7), (iVar1 >> 9) < 5) &&
        (iVar1 = func_02012d04(param_1, 0x3e, 2, (int *) 0, 0), iVar1 != -1)) {
        u32 uVar2;
        uVar2                                                    = func_02031a70(param_1);
        *(s32 *) (*(int *) (param_1 + iVar1 * 4 + 0x914) + 0x44) = ((s32) ((((s64) (s32) (uVar2)) * (0xe66) + 0x800) >> 12));
    }
    if ((param_2 == 0) && (iVar1 = func_0203ec38(param_1, 0x45), iVar1 == 0)) {
        return;
    }
    func_02012b70(param_1, 0x3e, 2);
}
