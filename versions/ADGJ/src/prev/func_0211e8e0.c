/* compiler: 1.2/base */
/* func_020f6f54 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;
extern void func_021037b4(u8 *p);

void func_0211e8e0(u8 *param_1) {
    if (*(s8 *) (param_1 + 0x70) == 0) {
        func_021037b4(param_1 + 0x74);
    }
    *(u32 *) (data_021554e8 + 0x34d4) = 1;
}
