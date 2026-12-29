/* compiler: 1.2/base */
/* func_021092b8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 *data_021554e8;
extern void func_020e4cd8(u32 a);
void func_020ea1fc(void) {
    func_020e4cd8((u32) (data_021554e8 + 0x3b90));
    *(u32 *) (data_021554e8 + 0x3000 + 0x524) = 0;
}
