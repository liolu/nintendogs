/* compiler: 1.2/base */
/* func_02118218 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;
extern void func_020e4d5c(void);

void func_020f4770(void) {
    u8 *q                = data_02154940 + 0x1000;
    void (*fp)(u32)      = (void (*)(u32)) func_020e4d5c;
    *(u32 *) (q + 0xb40) = 17;
    fp(1);
}
