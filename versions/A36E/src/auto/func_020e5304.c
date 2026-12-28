/* compiler: 1.2/base */
/* func_02108960 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;
void func_020db26c(u32 a);
void func_020e71d0(u32 a);

void func_020e5304(void) {
    if (*(u32 *) (data_02154940 + 0xa8) == 7) {
        func_020db26c(2);
        *(u32 *) (data_02154940 + 0xb38) = 17;
        func_020e71d0(3);
    }
}
