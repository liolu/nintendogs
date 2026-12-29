/* compiler: 1.2/base */
/* func_ov004_02164fa0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

struct Vec3 {
    u32 v[3];
};

extern u32 *data_0214a674;
extern u32 *data_0214a674;
extern int func_0203ebe0(int, int);
extern void func_02042800(int, int);
extern int func_0211cc4c(void);
extern void func_0211b608(int);
extern int func_0203ec0c(int, int);
extern void func_020348cc(int, struct Vec3 *);
extern int func_0203eb18(int);
extern void func_02047bf8(int, int, int);
extern void func_02039294(int);

void func_ov003_0215f95c(int param_1) {
    int iVar1;
    u32 uVar2;
    struct Vec3 local_18;

    iVar1 = func_0203ebe0(param_1, 0x16);
    if (iVar1 != 0) {
        func_02042800(param_1, 0xc0);
    }
    *(u32 *) (param_1 + 0x4a8) = 0;
    *(u32 *) (param_1 + 0x2a0) = *(u32 *) (param_1 + 0x2a0) - *(u32 *) (param_1 + 0x4a8);
    *(u32 *) (param_1 + 0x414) = *(u32 *) (param_1 + 0x414) - *(u32 *) (param_1 + 0x4a8);
    *(u32 *) (param_1 + 0x420) = *(u32 *) (param_1 + 0x420) - *(u32 *) (param_1 + 0x4a8);
    *(u32 *) (param_1 + 0x4ac) = *(u32 *) (param_1 + 0x4ac) + 1;
    iVar1                      = func_0211cc4c();
    if (iVar1 != 0) {
        func_0211b608(*(u32 *) (param_1 + 0x4a8));
    }
    local_18 = *(struct Vec3 *) (param_1 + 0x3a8);
    iVar1    = func_0203ec0c(param_1, 0xc);
    if (iVar1 != 0 && (iVar1 = func_0203ebe0(param_1, 0x12), iVar1 != 0) &&
        (uVar2 = *data_0214a674 * 0x10dcd + 1, *data_0214a674 = uVar2, (u16) ((((u16) uVar2) * 0xb4u) >> 16) == 0)) {
        func_020348cc(param_1, &local_18);
        return;
    }
    iVar1 = func_0203eb18(param_1);
    if (iVar1 != 0) {
        func_02047bf8(param_1, 0, 0x138);
        func_02039294(param_1);
        return;
    }
    return;
}
