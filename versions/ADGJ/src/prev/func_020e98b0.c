/* compiler: 1.2/base */
/* func_02108908 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;
void func_020dfc14(u32 a);
void func_020eb748(u32 a);

void func_020e98b0(void) {
    if (*(u32 *) (data_021554e8 + 0xa8) == 7) {
        func_020dfc14(2);
        *(u32 *) (data_021554e8 + 0x980) = 18;
    }
}
