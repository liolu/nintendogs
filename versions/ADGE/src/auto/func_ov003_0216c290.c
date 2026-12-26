/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216e1f0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0215a064;
void func_02026b9c(u8 *p);
void func_02025a74(u8 *p);
void func_02035fcc(u8 *p, s16 b);

static inline u8 SwapByte(u32 v, vu8 *p) { u8 old; *(u8 *)(p) = (u8)(v); return old; }

void func_ov003_0216c290(u8 *param_1)
{
    *(vu16 *)(param_1 + 0x152) = 0x208;
    SwapByte(5, (vu8 *)(param_1 + 147));
    SwapByte(1, (vu8 *)(param_1 + 152));
    func_02026b9c(param_1);
    func_02025a74(param_1);
    func_02035fcc(param_1, (s16)(*(s16 *)(data_0215a064 + 0x7a) + 3));
}
