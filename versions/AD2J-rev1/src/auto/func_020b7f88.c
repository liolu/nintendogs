/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base */
/* func_02111bec from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02153740;
extern void func_020a3a70(u32, u32, u32);

void func_020b7f88(u16 param_1, u16 param_2, u16 param_3) {
    u8 *iVar1             = (u8 *) data_02153740 + 0xb4b0;
    *(u32 *) (iVar1 + 4)  = 2;
    *(u16 *) (iVar1 + 8)  = param_1;
    *(u16 *) (iVar1 + 10) = param_2;
    *(u16 *) (iVar1 + 12) = param_3;
    func_020a3a70(2, 8, 1);
}
