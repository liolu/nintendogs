/* compiler: 1.2/base */
/* func_ov004_021647f0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 a;
    u32 b;
    u32 c;
} Triple;

extern u32 *data_0214b484;
extern int func_020e2e24(void);
extern void func_020e17e0(u32);
extern void func_02038ef8(int);
extern void func_02069668(int, Triple *, int);
extern void func_02036fbc(int, int);
extern void func_0203e2b8(int, int);

void func_ov003_0216046c(int param_1) {
    Triple local;
    u32 uVar2;

    *(u32 *) (param_1 + 0x4a8) = 0;
    *(u32 *) (param_1 + 0x2a0) = *(u32 *) (param_1 + 0x2a0) - *(u32 *) (param_1 + 0x4a8);
    *(u32 *) (param_1 + 0x414) = *(u32 *) (param_1 + 0x414) - *(u32 *) (param_1 + 0x4a8);
    *(u32 *) (param_1 + 0x420) = *(u32 *) (param_1 + 0x420) - *(u32 *) (param_1 + 0x4a8);
    *(u32 *) (param_1 + 0x4ac) = *(u32 *) (param_1 + 0x4ac) + 1;
    if (func_020e2e24() != 0) {
        func_020e17e0(*(u32 *) (param_1 + 0x4a8));
    }
    local = *(Triple *) (param_1 + 0x3a8);
    func_02038ef8(param_1);
    func_02069668(param_1 + 0x2a0, &local, param_1 + 0x278);
    func_02036fbc(param_1, 0x300);
    uVar2          = *data_0214b484 * 0x10dcd + 1;
    *data_0214b484 = uVar2;
    if ((u16) ((u32) (u16) uVar2 * 30 >> 16) == 0) {
        func_0203e2b8(param_1, 0x49b);
    }
}
