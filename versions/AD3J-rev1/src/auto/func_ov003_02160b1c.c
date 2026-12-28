/* compiler: 1.2/base */
/* func_ov004_02164fa0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

struct Vec3 {
    u32 v[3];
};

extern u32 *data_0214b484;
extern u32 *data_0214b484;
extern int func_02035268(int, int);
extern void func_02038e88(int, int);
extern int func_020e2e1c(void);
extern void func_020e17d8(int);
extern int func_02035294(int, int);
extern void func_0202af54(int, struct Vec3 *);
extern int func_020351a0(int);
extern void func_0203e280(int, int, int);
extern void func_0202f91c(int);

void func_ov003_02160b1c(int param_1) {
    int iVar1;
    u32 uVar2;
    struct Vec3 local_18;

    iVar1 = func_02035268(param_1, 0x16);
    if (iVar1 != 0) {
        func_02038e88(param_1, 0xc0);
    }
    *(u32 *) (param_1 + 0x4a8) = 0;
    *(u32 *) (param_1 + 0x2a0) = *(u32 *) (param_1 + 0x2a0) - *(u32 *) (param_1 + 0x4a8);
    *(u32 *) (param_1 + 0x414) = *(u32 *) (param_1 + 0x414) - *(u32 *) (param_1 + 0x4a8);
    *(u32 *) (param_1 + 0x420) = *(u32 *) (param_1 + 0x420) - *(u32 *) (param_1 + 0x4a8);
    *(u32 *) (param_1 + 0x4ac) = *(u32 *) (param_1 + 0x4ac) + 1;
    iVar1                      = func_020e2e1c();
    if (iVar1 != 0) {
        func_020e17d8(*(u32 *) (param_1 + 0x4a8));
    }
    local_18 = *(struct Vec3 *) (param_1 + 0x3a8);
    iVar1    = func_02035294(param_1, 0xc);
    if (iVar1 != 0 && (iVar1 = func_02035268(param_1, 0x12), iVar1 != 0) &&
        (uVar2 = *data_0214b484 * 0x10dcd + 1, *data_0214b484 = uVar2, (u16) ((((u16) uVar2) * 0xb4u) >> 16) == 0)) {
        func_0202af54(param_1, &local_18);
        return;
    }
    iVar1 = func_020351a0(param_1);
    if (iVar1 != 0) {
        func_0203e280(param_1, 0, 0x138);
        func_0202f91c(param_1);
        return;
    }
    return;
}
