/* compiler: 1.2/base */
/* func_ov004_021647f0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 a;
    u32 b;
    u32 c;
} Triple;

extern u32 *data_0214a674;
extern int func_0211cc4c(void);
extern void func_0211b608(u32);
extern void func_02042870(int);
extern void func_02099280(int, Triple *, int);
extern void func_02040934(int, int);
extern void func_02047c30(int, int);

void func_ov003_0215f3ac(int param_1) {
    Triple local;
    u32 uVar2;

    *(u32 *) (param_1 + 0x4a8) = 0;
    *(u32 *) (param_1 + 0x2a0) = *(u32 *) (param_1 + 0x2a0) - *(u32 *) (param_1 + 0x4a8);
    *(u32 *) (param_1 + 0x414) = *(u32 *) (param_1 + 0x414) - *(u32 *) (param_1 + 0x4a8);
    *(u32 *) (param_1 + 0x420) = *(u32 *) (param_1 + 0x420) - *(u32 *) (param_1 + 0x4a8);
    *(u32 *) (param_1 + 0x4ac) = *(u32 *) (param_1 + 0x4ac) + 1;
    if (func_0211cc4c() != 0) {
        func_0211b608(*(u32 *) (param_1 + 0x4a8));
    }
    local = *(Triple *) (param_1 + 0x3a8);
    func_02042870(param_1);
    func_02099280(param_1 + 0x2a0, &local, param_1 + 0x278);
    func_02040934(param_1, 0x300);
    uVar2          = *data_0214a674 * 0x10dcd + 1;
    *data_0214a674 = uVar2;
    if ((u16) ((u32) (u16) uVar2 * 30 >> 16) == 0) {
        func_02047c30(param_1, 0x49b);
    }
}
