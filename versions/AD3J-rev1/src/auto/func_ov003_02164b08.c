/* compiler: 1.2/base */
/* func_ov004_02168f48 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

struct Vec3 {
    u32 v[3];
};

extern int func_020352c0(int, int);
extern u32 func_020280ec(int);
extern int func_020e2e1c(void);
extern void func_020e17d8(int);
extern void func_02038edc(int);
extern void func_02036fbc(int, int);
extern void func_02037c9c(int);
extern void func_ov003_02165bc4(int);
extern int func_02035294(int, int);
extern void func_ov003_021680fc(int);
extern void func_0203e2b8(int, int);

void func_ov003_02164b08(int param_1) {
    int iVar1;
    u32 uVar2;
    u32 uVar3;

    iVar1 = func_020352c0(param_1, 10);
    if (iVar1 != 0) {
        uVar2                      = func_020280ec(param_1);
        *(u32 *) (param_1 + 0x25c) = (u32) (((s64) (s32) uVar2 * -48 + 0x800) >> 12);
        *(u32 *) (param_1 + 0x264) = *(u32 *) (param_1 + 0x25c) * -14;
    }
    *(u32 *) (param_1 + 0x2a0) = *(u32 *) (param_1 + 0x2a0) - *(u32 *) (param_1 + 0x4a8);
    *(u32 *) (param_1 + 0x26c) = *(u32 *) (param_1 + 0x26c) - *(u32 *) (param_1 + 0x4a8);
    *(u32 *) (param_1 + 0x414) = *(u32 *) (param_1 + 0x414) - *(u32 *) (param_1 + 0x4a8);
    *(u32 *) (param_1 + 0x420) = *(u32 *) (param_1 + 0x420) - *(u32 *) (param_1 + 0x4a8);
    *(u32 *) (param_1 + 0x4ac) = *(u32 *) (param_1 + 0x4ac) + 1;
    iVar1                      = func_020e2e1c();
    if (iVar1 != 0) {
        func_020e17d8(*(u32 *) (param_1 + 0x4a8));
    }
    *(struct Vec3 *) (param_1 + 0x26c) = *(struct Vec3 *) (param_1 + 0x2a0);
    *(u32 *) (param_1 + 0x26c)         = *(u32 *) (param_1 + 0x26c) + 0x64000;
    func_02038edc(param_1);
    func_02036fbc(param_1, 0x300);
    func_02037c9c(param_1);
    func_ov003_02165bc4(param_1);
    iVar1 = func_02035294(param_1, 0x2f);
    if (iVar1 != 0) {
        func_ov003_021680fc(param_1);
        func_0203e2b8(param_1, 0x4b7);
        return;
    }
    return;
}
