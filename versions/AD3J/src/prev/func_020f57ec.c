/* compiler: 1.2/base */
/* func_02114f48 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;
extern BOOL func_020039d0(void);

void func_020f57ec(void) {
    if (func_020039d0()) {
        *(u32 *) (data_021554e8 + 0x34d4) = 1;
    }
}
