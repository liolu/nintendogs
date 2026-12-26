/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_propagation off" -pragma "opt_common_subs off" */
/* func_0208be7c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern void func_0205ece8(u32 a, u32 b, u32 c, u32 d);
extern u8 data_02130388[];
extern u8 data_02140f30[];
extern u8 data_02140f34[];
void func_020c722c(u32 param_1, u32 param_2, u32 param_3, u32 param_4)
{
    u32 auStack_20[4];
    func_0205ece8((u32)auStack_20, 16, (u32)data_02140f30, *(u32 *)(data_02130388 + param_3 * 12));
    {
        u32 v = *(u8 *)&auStack_20[1] + param_4;
        u8 *q = (u8 *)&auStack_20[1];
        u32 c2 = (u32)data_02140f34;
        *(u8 *)(q) = (u8)(v);
        func_0205ece8(param_1, param_2, c2, (u32)auStack_20);
        return;
    }
}
