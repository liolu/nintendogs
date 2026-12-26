/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0208beec from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02130388[];
extern u8 data_02140f44[];
void func_0205ece8(u8 *a, u32 b, u8 *c, u32 d);

static inline u8 SwapByte(u32 v, vu8 *p)
{
    u8 old;
    *(u8 *)(p) = (u8)(v);
    return old;
}

void func_020c729c(u8 *param_1, u32 param_2, u32 param_3, u8 param_4)
{
    func_0205ece8(param_1, param_2, data_02140f44, *(u32 *)(data_02130388 + param_3 * 12));
    SwapByte(param_1[4] + param_4, (vu8 *)(param_1 + 4)); return;
}
