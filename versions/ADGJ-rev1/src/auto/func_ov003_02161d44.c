/* compiler: 1.2/base */
/* func_ov004_021661b4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 *data_0214b484;
extern int func_020280ec(int);
extern void func_02025034(int, int, int, u32);
extern void func_02024ce8(int, int, int, u32);
extern int func_020e2e24(void);
extern void func_020e17e0(int);
extern int func_020351a0(int);
extern void func_020ee334(int);
extern void func_0203e2b8(int, int);

void func_ov003_02161d44(int param_1) {
    int iVar2;
    u32 x;
    u16 f;
    int v;

    v = func_020280ec(param_1);
    func_02025034(param_1, 1, 0x17, (u32) ((((s64) v * 0xba) + 0x800) >> 12));
    v = func_020280ec(param_1);
    func_02024ce8(param_1, 3, 0x18, -(u32) ((((s64) v * 0x3a) + 0x800) >> 12));
    *(int *) (param_1 + 0x484) = 0;
    *(int *) (param_1 + 0x2a0) = *(int *) (param_1 + 0x2a0) - *(int *) (param_1 + 0x484);
    *(int *) (param_1 + 0x3f0) = *(int *) (param_1 + 0x3f0) - *(int *) (param_1 + 0x484);
    *(int *) (param_1 + 0x3fc) = *(int *) (param_1 + 0x3fc) - *(int *) (param_1 + 0x484);
    *(int *) (param_1 + 0x488) = *(int *) (param_1 + 0x488) + 1;
    iVar2                      = func_020e2e24();
    if (iVar2 != 0) {
        func_020e17e0(*(int *) (param_1 + 0x484));
    }
    iVar2 = func_020351a0(param_1);
    if (iVar2 == 0) {
        return;
    }
    func_020ee334(1);
    x              = *data_0214b484 * 0x10dcd + 1;
    f              = (u16) (((u32) x << 16) >> 31);
    *data_0214b484 = x;
    switch (f) {
        case 0:
            func_0203e2b8(param_1, 0x48d);
            return;
        case 1:
            func_0203e2b8(param_1, 0x48e);
            return;
    }
}
