/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov006_02165a8c_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x52];
    s16 unk_52;
} Obj;

static inline void SwapV(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

extern void func_0202182c(u8 *p);
extern u8 func_02020c80(u8 *p);

u8 func_ov006_0216898c(u8 *param_1) {
    s32 k               = 18;
    u8 *q               = param_1 + 256;
    ((Obj *) q)->unk_52 = k;
    SwapV(1, param_1 + 171);
    func_0202182c(param_1);
    return func_02020c80(param_1);
}
