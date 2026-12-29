/* compiler: 1.2/base */
/* func_0210d590 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_020f309c(u32 a, u32 b, u32 c);
void func_020f3258(u32 a, u32 b, u32 c);

void func_020ee2ac(u8 *param_1) {
    s32 iVar1;

    iVar1 = *(s32 *) (param_1 + 0x8cc);
    switch (iVar1) {
        case 0:
            func_020f309c(2, 11, 0);
            func_020f309c(2, 12, 1);
            func_020f309c(2, 13, 0);
            break;
        case 1:
            func_020f309c(2, 11, 0);
            func_020f309c(2, 12, 0);
            func_020f309c(2, 13, 1);
            break;
        case 2:
            func_020f309c(2, 11, 1);
            func_020f309c(2, 12, 0);
            func_020f309c(2, 13, 0);
            break;
    }
    func_020f3258(2, 11, 3);
    func_020f3258(2, 12, 3);
    func_020f3258(2, 13, 3);
}
