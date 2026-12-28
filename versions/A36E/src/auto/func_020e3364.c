/* compiler: 1.2/base */
/* func_02106364 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;
void func_0208f484(void *p);
void func_020e3d20(void);
void func_020e33c0(void);

void func_020e3364(void) {
    func_0208f484(data_02154940 + 0x3aec);
    *(u32 *) (data_02154940 + 0x3b10) = (u32) func_020e3d20;
    *(u32 *) (data_02154940 + 0x3b14) = (u32) func_020e33c0;
}
