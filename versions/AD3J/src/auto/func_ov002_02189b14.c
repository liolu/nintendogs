/* compiler: 1.2/base */
/* func_ov003_0218ef38 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int data_021554c8;
extern int func_0203f96c(int a);
extern void func_02042870(int a);
extern void func_02040934(int a, int b);
extern int func_0203eb18(int a);
extern void func_02047c30(int a, int b);

typedef struct {
    u32 a;
    u32 b;
    u32 c;
} Tri3;

void func_ov002_02189b14(int param_1) {
    int iVar1;

    iVar1 = func_0203f96c(param_1);
    if (iVar1 != 0) {
        func_02042870(param_1);
        *(Tri3 *) (param_1 + 0x3d8) = *(Tri3 *) (iVar1 + 0xbc);
        iVar1                       = *(int *) (data_021554c8 + 0x1c);
        *(Tri3 *) (param_1 + 0x278) = *(Tri3 *) (iVar1 + 0x30);
        func_02040934(param_1, 0x392);
    }
    if (*(s16 *) (param_1 + 0xfa) == 0x22) {
        ((s16 *) param_1)[125] = 0;
    }
    iVar1 = func_0203eb18(param_1);
    if (iVar1 != 0) {
        func_02047c30(param_1, 0x437);
    }
}
