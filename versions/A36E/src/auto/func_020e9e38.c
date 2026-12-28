/* compiler: 1.2/base */
/* func_0210d590 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_020eee24(u32 a, u32 b, u32 c);
void func_020eefc8(u32 a, u32 b, u32 c);

void func_020e9e38(u8 *param_1) {
    s32 iVar1;

    iVar1 = *(s32 *) (param_1 + 0xa84);
    switch (iVar1) {
        case 0:
            func_020eee24(2, 11, 0);
            func_020eee24(2, 12, 1);
            func_020eee24(2, 13, 0);
            break;
        case 1:
            func_020eee24(2, 11, 0);
            func_020eee24(2, 12, 0);
            func_020eee24(2, 13, 1);
            break;
        case 2:
            func_020eee24(2, 11, 1);
            func_020eee24(2, 12, 0);
            func_020eee24(2, 13, 0);
            break;
    }
    func_020eefc8(2, 11, 3);
    func_020eefc8(2, 12, 3);
    func_020eefc8(2, 13, 3);
}
