/* compiler: 1.2/base */
/* func_020ff8cc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;
void func_020ee2bc(u32 a, s16 b, s16 c);

void func_020ebcb8(u8 *param_1) {
    if (*(u32 *) (data_02154940 + 0xbc) == 11) {
        func_020ee2bc(20, *(s16 *) (param_1 + 0xa3c), *(s16 *) (param_1 + 0xa3e));
    }
}
