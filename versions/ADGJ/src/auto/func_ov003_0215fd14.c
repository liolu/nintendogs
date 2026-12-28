/* compiler: 1.2/base */
/* func_ov004_02165358 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 a;
    u32 b;
    u32 c;
} Triple;

extern u32 *data_0214a674;
extern int func_0203ebe0(int, int);
extern void func_02042800(int, int);
extern int func_0211cc54(void);
extern void func_0211b610(u32);
extern int func_0203ec0c(int, int);
extern void func_020348cc(int, Triple *);
extern int func_0203eb18(int);
extern void func_02047bf8(int, int, int);
extern void func_02039294(int);

void func_ov003_0215fd14(int param_1) {
    Triple local;
    u32 uVar2;
    int iVar1;

    iVar1 = func_0203ebe0(param_1, 18);
    if (iVar1 != 0) {
        func_02042800(param_1, 0xff00);
    }
    *(u32 *) (param_1 + 0x4a8) = 0;
    *(u32 *) (param_1 + 0x2a0) = *(u32 *) (param_1 + 0x2a0) - *(u32 *) (param_1 + 0x4a8);
    *(u32 *) (param_1 + 0x414) = *(u32 *) (param_1 + 0x414) - *(u32 *) (param_1 + 0x4a8);
    *(u32 *) (param_1 + 0x420) = *(u32 *) (param_1 + 0x420) - *(u32 *) (param_1 + 0x4a8);
    *(u32 *) (param_1 + 0x4ac) = *(u32 *) (param_1 + 0x4ac) + 1;
    if (func_0211cc54() != 0) {
        func_0211b610(*(u32 *) (param_1 + 0x4a8));
    }
    local = *(Triple *) (param_1 + 0x3a8);
    iVar1 = func_0203ec0c(param_1, 12);
    if (iVar1 != 0) {
        iVar1 = func_0203ebe0(param_1, 18);
        if (iVar1 != 0) {
            uVar2          = *data_0214a674 * 0x10dcd + 1;
            *data_0214a674 = uVar2;
            if ((u16) ((u32) (u16) uVar2 * 180 >> 16) == 0) {
                func_020348cc(param_1, &local);
                return;
            }
        }
    }
    iVar1 = func_0203eb18(param_1);
    if (iVar1 != 0) {
        func_02047bf8(param_1, 0, 0x138);
        func_02039294(param_1);
    }
}
