/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02169eac from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x52];
    s16 unk_52;
} Obj;

static inline void SwapV(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

extern void func_02026bac(u8 *p);
extern u8 func_020255a4(u8 *p);

u8 func_ov003_02167f4c(u8 *param_1) {
    s32 k               = 249;
    u8 *q               = param_1 + 256;
    ((Obj *) q)->unk_52 = k;
    SwapV(1, param_1 + 151);
    func_02026bac(param_1);
    return func_020255a4(param_1);
}
