/* compiler: 1.2/base */
/* func_020f6f54 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;
extern void func_02091788(u8 *p);

void func_020d4720(u8 *param_1) {
    if (*(s8 *) (param_1 + 0x70) == 0) {
        func_02091788(param_1 + 0x74);
    }
    *(u32 *) (data_02154940 + 0x368c) = 1;
}
