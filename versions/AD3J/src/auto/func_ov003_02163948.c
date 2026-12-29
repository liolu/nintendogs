/* compiler: 1.2/base */
/* func_ov004_02168f48 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

struct Vec3 {
    u32 v[3];
};

extern int func_0203ec38(int, int);
extern u32 func_02031a64(int);
extern int func_0211cc4c(void);
extern void func_0211b608(int);
extern void func_02042854(int);
extern void func_02040934(int, int);
extern void func_02041614(int);
extern void func_ov003_02164a04(int);
extern int func_0203ec0c(int, int);
extern void func_ov003_02166f3c(int);
extern void func_02047c30(int, int);

void func_ov003_02163948(int param_1) {
    int iVar1;
    u32 uVar2;
    u32 uVar3;

    iVar1 = func_0203ec38(param_1, 10);
    if (iVar1 != 0) {
        uVar2                      = func_02031a64(param_1);
        *(u32 *) (param_1 + 0x25c) = (u32) (((s64) (s32) uVar2 * -48 + 0x800) >> 12);
        *(u32 *) (param_1 + 0x264) = *(u32 *) (param_1 + 0x25c) * -14;
    }
    *(u32 *) (param_1 + 0x2a0) = *(u32 *) (param_1 + 0x2a0) - *(u32 *) (param_1 + 0x4a8);
    *(u32 *) (param_1 + 0x26c) = *(u32 *) (param_1 + 0x26c) - *(u32 *) (param_1 + 0x4a8);
    *(u32 *) (param_1 + 0x414) = *(u32 *) (param_1 + 0x414) - *(u32 *) (param_1 + 0x4a8);
    *(u32 *) (param_1 + 0x420) = *(u32 *) (param_1 + 0x420) - *(u32 *) (param_1 + 0x4a8);
    *(u32 *) (param_1 + 0x4ac) = *(u32 *) (param_1 + 0x4ac) + 1;
    iVar1                      = func_0211cc4c();
    if (iVar1 != 0) {
        func_0211b608(*(u32 *) (param_1 + 0x4a8));
    }
    *(struct Vec3 *) (param_1 + 0x26c) = *(struct Vec3 *) (param_1 + 0x2a0);
    *(u32 *) (param_1 + 0x26c)         = *(u32 *) (param_1 + 0x26c) + 0x64000;
    func_02042854(param_1);
    func_02040934(param_1, 0x300);
    func_02041614(param_1);
    func_ov003_02164a04(param_1);
    iVar1 = func_0203ec0c(param_1, 0x2f);
    if (iVar1 != 0) {
        func_ov003_02166f3c(param_1);
        func_02047c30(param_1, 0x4b7);
        return;
    }
    return;
}
