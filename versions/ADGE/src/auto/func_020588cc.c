/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02058bec from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_02026b9c(u8 *p);
extern u32 func_02025690(u8 *p);

static inline void SwapB(u32 v, u8 *p)
{
    *(u8 *) p = (u8) v;
}

u32 func_020588cc(u8 *param_1)
{
    ((Obj *) param_1)->unk_152 = 0x105;
    SwapB(10, param_1 + 147);
    SwapB(1, param_1 + 151);
    func_02026b9c(param_1);
    return func_02025690(param_1);
}
