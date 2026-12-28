/* compiler: 1.2/base */
/* func_02113dc4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;
extern s32 func_02003a34(void);

void func_020f03b8(u8 *p) {
    if (*(u32 *) (p + 8) == 0) {
        goto setA;
    }
    if (func_02003a34() == 0) {
        return;
    }
    *(u32 *) (data_02154940 + 0x3000 + 0x68c) = 1;
    return;
setA:
    *(u32 *) (data_02154940 + 0x3000 + 0x68c) = 1;
}
