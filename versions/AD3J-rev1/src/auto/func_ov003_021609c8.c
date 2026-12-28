/* compiler: 1.2/base */
/* func_ov004_02164e4c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 a, b, c;
} Vec3U;

extern u32 *data_0214b484;
extern int func_02035268(int, int);
extern void func_02038e88(int, int);
extern int func_020e2e1c(void);
extern void func_020e17d8(int);
extern int func_02035294(int, int);
extern void func_0202af54(int, Vec3U *);
extern int func_020351a0(int);
extern void func_0203e280(int, int, int);
extern void func_0202f91c(int);

void func_ov003_021609c8(int param_1) {
    Vec3U local;
    int iVar1;
    u32 uVar2;

    iVar1 = func_02035268(param_1, 22);
    if (iVar1 != 0) {
        func_02038e88(param_1, 0xff40);
    }
    *(int *) (param_1 + 0x4a8) = 0;
    *(int *) (param_1 + 0x2a0) = *(int *) (param_1 + 0x2a0) - *(int *) (param_1 + 0x4a8);
    *(int *) (param_1 + 0x414) = *(int *) (param_1 + 0x414) - *(int *) (param_1 + 0x4a8);
    *(int *) (param_1 + 0x420) = *(int *) (param_1 + 0x420) - *(int *) (param_1 + 0x4a8);
    *(int *) (param_1 + 0x4ac) = *(int *) (param_1 + 0x4ac) + 1;
    iVar1                      = func_020e2e1c();
    if (iVar1 != 0) {
        func_020e17d8(*(int *) (param_1 + 0x4a8));
    }
    local = *(Vec3U *) (param_1 + 0x3a8);
    iVar1 = func_02035294(param_1, 12);
    if (iVar1 != 0 && (iVar1 = func_02035268(param_1, 18), iVar1 != 0) &&
        (uVar2 = *data_0214b484 * 0x10dcd + 1, *data_0214b484 = uVar2, ((u16) (((u32) (u16) uVar2 * 180u) >> 16)) == 0)) {
        func_0202af54(param_1, &local);
        return;
    }
    iVar1 = func_020351a0(param_1);
    if (iVar1 != 0) {
        func_0203e280(param_1, 0, 0x138);
        func_0202f91c(param_1);
    }
}
