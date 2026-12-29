/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base */
/* func_02111b9c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02153740;
extern void func_020a3a70(u32 a, u32 b, u32 c);

void func_020b7f38(u16 param_1, u16 param_2, u16 param_3) {
    u8 *p             = data_02153740 + 0xb4b0;
    *(u32 *) (p + 4)  = 3;
    *(u16 *) (p + 8)  = param_1;
    *(u16 *) (p + 10) = param_2;
    *(u16 *) (p + 12) = param_3;
    func_020a3a70(2, 8, 1);
}
