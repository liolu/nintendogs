/* compiler: 1.2/base */
/* func_ov004_02164e4c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 a, b, c;
} Vec3U;

extern u32 *data_0214a674;
extern int func_0203ebe0(int, int);
extern void func_02042800(int, int);
extern int func_0211cc54(void);
extern void func_0211b610(int);
extern int func_0203ec0c(int, int);
extern void func_020348cc(int, Vec3U *);
extern int func_0203eb18(int);
extern void func_02047bf8(int, int, int);
extern void func_02039294(int);

void func_ov003_0215f808(int param_1) {
    Vec3U local;
    int iVar1;
    u32 uVar2;

    iVar1 = func_0203ebe0(param_1, 22);
    if (iVar1 != 0) {
        func_02042800(param_1, 0xff40);
    }
    *(int *) (param_1 + 0x4a8) = 0;
    *(int *) (param_1 + 0x2a0) = *(int *) (param_1 + 0x2a0) - *(int *) (param_1 + 0x4a8);
    *(int *) (param_1 + 0x414) = *(int *) (param_1 + 0x414) - *(int *) (param_1 + 0x4a8);
    *(int *) (param_1 + 0x420) = *(int *) (param_1 + 0x420) - *(int *) (param_1 + 0x4a8);
    *(int *) (param_1 + 0x4ac) = *(int *) (param_1 + 0x4ac) + 1;
    iVar1                      = func_0211cc54();
    if (iVar1 != 0) {
        func_0211b610(*(int *) (param_1 + 0x4a8));
    }
    local = *(Vec3U *) (param_1 + 0x3a8);
    iVar1 = func_0203ec0c(param_1, 12);
    if (iVar1 != 0 && (iVar1 = func_0203ebe0(param_1, 18), iVar1 != 0) &&
        (uVar2 = *data_0214a674 * 0x10dcd + 1, *data_0214a674 = uVar2, ((u16) (((u32) (u16) uVar2 * 180u) >> 16)) == 0)) {
        func_020348cc(param_1, &local);
        return;
    }
    iVar1 = func_0203eb18(param_1);
    if (iVar1 != 0) {
        func_02047bf8(param_1, 0, 0x138);
        func_02039294(param_1);
    }
}
