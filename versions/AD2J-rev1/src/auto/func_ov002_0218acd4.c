/* compiler: 1.2/base */
/* func_ov003_0218ef38 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int data_02153720;
extern int func_02035ff4(int a);
extern void func_02038ef8(int a);
extern void func_02036fbc(int a, int b);
extern int func_020351a0(int a);
extern void func_0203e2b8(int a, int b);

typedef struct {
    u32 a;
    u32 b;
    u32 c;
} Tri3;

void func_ov002_0218acd4(int param_1) {
    int iVar1;

    iVar1 = func_02035ff4(param_1);
    if (iVar1 != 0) {
        func_02038ef8(param_1);
        *(Tri3 *) (param_1 + 0x3d8) = *(Tri3 *) (iVar1 + 0xbc);
        iVar1                       = *(int *) (data_02153720 + 0x1c);
        *(Tri3 *) (param_1 + 0x278) = *(Tri3 *) (iVar1 + 0x30);
        func_02036fbc(param_1, 0x392);
    }
    if (*(s16 *) (param_1 + 0xfa) == 0x22) {
        ((s16 *) param_1)[125] = 0;
    }
    iVar1 = func_020351a0(param_1);
    if (iVar1 != 0) {
        func_0203e2b8(param_1, 0x437);
    }
}
