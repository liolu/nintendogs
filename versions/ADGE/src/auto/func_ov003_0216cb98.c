/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0216eaf8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026b9c(u32 p);
extern void func_02025480(u32 p);

static inline void SwapByteRd1(u32 v, vu8 *p)
{
    *(u8 *)(p) = (u8)(v);
}

typedef struct { u8 pad[0x948]; u32 f948; } S3;

void func_ov003_0216cb98(u32 param_1)
{
    u8 *p = (u8 *)param_1;
    u32 t;
    *(vu16 *)(p + 0x152) = 0x158;
    *(vu16 *)(p + 0x156) = 1;
    SwapByteRd1(12, (vu8 *)(p + 0x93));
    SwapByteRd1(1, (vu8 *)(p + 0x97));
    SwapByteRd1(6, (vu8 *)(p + 0x98));
    func_02026b9c(param_1);
    func_02025480(param_1);
    t = ((S3 *)param_1)->f948;
    ((S3 *)param_1)->f948 = t | 0x10;
}
