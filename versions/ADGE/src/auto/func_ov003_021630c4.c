/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02165024 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_02026b9c(u8 *p);
void func_02025538(u8 *p);
u32 func_02033e78(u8 *p);

static inline u8 SwapByte(u32 v, vu8 *p) { u8 old; *(u8 *)(p) = (u8)(v); return old; }

void func_ov003_021630c4(u8 *param_1)
{
    *(vu16 *)(param_1 + 0x152) = 0;
    SwapByte(7, (vu8 *)(param_1 + 147));
    SwapByte(5, (vu8 *)(param_1 + 152));
    SwapByte(1, (vu8 *)(param_1 + 151));
    func_02026b9c(param_1);
    func_02025538(param_1);
    func_02033e78(param_1);
}
