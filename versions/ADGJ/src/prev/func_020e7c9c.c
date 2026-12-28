/* compiler: 1.2/base */
/* func_02106364 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;
void func_021015dc(void *p);
void func_020e8660(void);
void func_020e7cf8(void);

void func_020e7c9c(void) {
    func_021015dc(data_021554e8 + 0x3934);
    *(u32 *) (data_021554e8 + 0x3954) = (u32) func_020e8660;
    *(u32 *) (data_021554e8 + 0x3958) = (u32) func_020e7cf8;
}
