/* compiler: 1.2/base */
/* func_02114f48 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;
extern BOOL func_02003a34(void);

void func_020f1524(void) {
    if (func_02003a34()) {
        *(u32 *) (data_02154940 + 0x368c) = 1;
    }
}
