/* compiler: 1.2/base */
/* func_ov004_02168cd8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 a, b, c;
} Vec3U;

extern u32 *data_0214b484;
extern int func_020352c0(int, int);
extern int func_020280ec(int);
extern int func_020e2e1c(void);
extern void func_020e17d8(int);
extern void func_02038edc(int);
extern void func_02036fbc(int, int);
extern void func_02037c9c(int);
extern void func_ov003_02165bc4(int);
extern int func_02035294(int, int);
extern void func_ov003_021680fc(int);
extern void func_0203e2b8(int, int);

void func_ov003_02164898(int param_1) {
    int iVar1;
    int v;

    iVar1 = func_020352c0(param_1, 10);
    if (iVar1 != 0) {
        v                          = func_020280ec(param_1);
        *(int *) (param_1 + 0x25c) = (int) (u32) ((((s64) v * -64) + 0x800) >> 12);
        *(int *) (param_1 + 0x264) = *(int *) (param_1 + 0x25c) * -16;
    }
    *(int *) (param_1 + 0x2a0) = *(int *) (param_1 + 0x2a0) - *(int *) (param_1 + 0x4a8);
    *(int *) (param_1 + 0x26c) = *(int *) (param_1 + 0x26c) - *(int *) (param_1 + 0x4a8);
    *(int *) (param_1 + 0x414) = *(int *) (param_1 + 0x414) - *(int *) (param_1 + 0x4a8);
    *(int *) (param_1 + 0x420) = *(int *) (param_1 + 0x420) - *(int *) (param_1 + 0x4a8);
    *(int *) (param_1 + 0x4ac) = *(int *) (param_1 + 0x4ac) + 1;
    iVar1                      = func_020e2e1c();
    if (iVar1 != 0) {
        func_020e17d8(*(int *) (param_1 + 0x4a8));
    }
    *(Vec3U *) (param_1 + 0x26c) = *(Vec3U *) (param_1 + 0x2a0);
    *(int *) (param_1 + 0x26c)   = *(int *) (param_1 + 0x26c) + 0x64000;
    func_02038edc(param_1);
    func_02036fbc(param_1, 0x300);
    func_02037c9c(param_1);
    func_ov003_02165bc4(param_1);
    iVar1 = func_02035294(param_1, 0x3e);
    if (iVar1 != 0) {
        func_ov003_021680fc(param_1);
        func_0203e2b8(param_1, 0x4b7);
    }
}
