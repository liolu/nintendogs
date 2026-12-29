/* compiler: 1.2/base */
/* func_ov004_02168cd8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 a, b, c;
} Vec3U;

extern u32 *data_0214a674;
extern int func_0203ec38(int, int);
extern int func_02031a64(int);
extern int func_0211cc54(void);
extern void func_0211b610(int);
extern void func_02042854(int);
extern void func_02040934(int, int);
extern void func_02041614(int);
extern void func_ov003_02164a04(int);
extern int func_0203ec0c(int, int);
extern void func_ov003_02166f3c(int);
extern void func_02047c30(int, int);

void func_ov003_021636d8(int param_1) {
    int iVar1;
    int v;

    iVar1 = func_0203ec38(param_1, 10);
    if (iVar1 != 0) {
        v                          = func_02031a64(param_1);
        *(int *) (param_1 + 0x25c) = (int) (u32) ((((s64) v * -64) + 0x800) >> 12);
        *(int *) (param_1 + 0x264) = *(int *) (param_1 + 0x25c) * -16;
    }
    *(int *) (param_1 + 0x2a0) = *(int *) (param_1 + 0x2a0) - *(int *) (param_1 + 0x4a8);
    *(int *) (param_1 + 0x26c) = *(int *) (param_1 + 0x26c) - *(int *) (param_1 + 0x4a8);
    *(int *) (param_1 + 0x414) = *(int *) (param_1 + 0x414) - *(int *) (param_1 + 0x4a8);
    *(int *) (param_1 + 0x420) = *(int *) (param_1 + 0x420) - *(int *) (param_1 + 0x4a8);
    *(int *) (param_1 + 0x4ac) = *(int *) (param_1 + 0x4ac) + 1;
    iVar1                      = func_0211cc54();
    if (iVar1 != 0) {
        func_0211b610(*(int *) (param_1 + 0x4a8));
    }
    *(Vec3U *) (param_1 + 0x26c) = *(Vec3U *) (param_1 + 0x2a0);
    *(int *) (param_1 + 0x26c)   = *(int *) (param_1 + 0x26c) + 0x64000;
    func_02042854(param_1);
    func_02040934(param_1, 0x300);
    func_02041614(param_1);
    func_ov003_02164a04(param_1);
    iVar1 = func_0203ec0c(param_1, 0x3e);
    if (iVar1 != 0) {
        func_ov003_02166f3c(param_1);
        func_02047c30(param_1, 0x4b7);
    }
}
