/* compiler: 1.2/base */
/* func_ov003_0218f23c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void *func_02030e80(u8 *p);
extern void func_020093e4(void *p, u32 n);
extern void func_02047c30(u8 *p, u32 n);

void func_ov002_02189eb8(u8 *param_1) {
    void *piVar1;

    if (*(s16 *) (param_1 + 0xfa) == 32) {
        *(u16 *) (param_1 + 0xfa) = 0;
    }
    if (*(u16 *) (param_1 + 0x10a) > 1 && *(s32 *) (param_1 + 0x488) == 0 && *(s32 *) (param_1 + 0x2a4) == 0) {
        piVar1 = func_02030e80(param_1);
        func_020093e4(piVar1, 0x44);
        piVar1 = func_02030e80(param_1);
        func_020093e4(piVar1, 0x43);
        *(s32 *) (param_1 + 0x488) = 1;
    }
    if (*(u16 *) (param_1 + 0x10a) > 0x3c) {
        if (*(s32 *) (param_1 + 0x2a4) == 0) {
            func_02047c30(param_1, 0x432);
        }
    }
}
