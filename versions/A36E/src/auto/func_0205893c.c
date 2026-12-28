/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02058d70 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x52];
    s16 unk_52;
} Obj;

static inline void SwapV(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

extern void func_02026b9c(u8 *p);
extern u8 func_02025690(u8 *p);

u8 func_0205893c(u8 *param_1) {
    s32 k               = 0xff;
    u8 *q               = param_1 + 256;
    ((Obj *) q)->unk_52 = k;
    SwapV(1, param_1 + 151);
    func_02026b9c(param_1);
    return func_02025690(param_1);
}
