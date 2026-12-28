/* compiler: 1.2/base */
/* func_ov004_02165358 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 a;
    u32 b;
    u32 c;
} Triple;

extern u32 *data_0214b484;
extern int func_02035268(int, int);
extern void func_02038e88(int, int);
extern int func_020e2e24(void);
extern void func_020e17e0(u32);
extern int func_02035294(int, int);
extern void func_0202af54(int, Triple *);
extern int func_020351a0(int);
extern void func_0203e280(int, int, int);
extern void func_0202f91c(int);

void func_ov003_02160ed4(int param_1) {
    Triple local;
    u32 uVar2;
    int iVar1;

    iVar1 = func_02035268(param_1, 18);
    if (iVar1 != 0) {
        func_02038e88(param_1, 0xff00);
    }
    *(u32 *) (param_1 + 0x4a8) = 0;
    *(u32 *) (param_1 + 0x2a0) = *(u32 *) (param_1 + 0x2a0) - *(u32 *) (param_1 + 0x4a8);
    *(u32 *) (param_1 + 0x414) = *(u32 *) (param_1 + 0x414) - *(u32 *) (param_1 + 0x4a8);
    *(u32 *) (param_1 + 0x420) = *(u32 *) (param_1 + 0x420) - *(u32 *) (param_1 + 0x4a8);
    *(u32 *) (param_1 + 0x4ac) = *(u32 *) (param_1 + 0x4ac) + 1;
    if (func_020e2e24() != 0) {
        func_020e17e0(*(u32 *) (param_1 + 0x4a8));
    }
    local = *(Triple *) (param_1 + 0x3a8);
    iVar1 = func_02035294(param_1, 12);
    if (iVar1 != 0) {
        iVar1 = func_02035268(param_1, 18);
        if (iVar1 != 0) {
            uVar2          = *data_0214b484 * 0x10dcd + 1;
            *data_0214b484 = uVar2;
            if ((u16) ((u32) (u16) uVar2 * 180 >> 16) == 0) {
                func_0202af54(param_1, &local);
                return;
            }
        }
    }
    iVar1 = func_020351a0(param_1);
    if (iVar1 != 0) {
        func_0203e280(param_1, 0, 0x138);
        func_0202f91c(param_1);
    }
}
