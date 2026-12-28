/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0211585c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u16 h0;
    u8 b2;
    u8 b3;
    u32 w4;
} Loc;

extern u32 data_021352a0;
extern u32 data_0215ec8c;
extern s32 func_01ffd77c(s32 a);
extern u32 func_020231e8(s32 a);
extern s32 func_020ec948(void *p);

static inline void SwapStore(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

s32 func_020ed644(s32 param_1, u16 param_2) {
    Loc loc;
    s32 r;
    u32 tv;
    u32 t;
    u16 *q;

    r = func_01ffd77c(param_1);
    if (r == 0) {
        return 0;
    }
    SwapStore(param_1, (u8 *) &loc.b2);
    loc.h0 = param_2;
    t      = func_020231e8(r);
    tv     = ((u32 *) &data_021352a0)[t];
    loc.w4 = 0x94;
    SwapStore(tv, (u8 *) ((u8 *) &loc + 3));
    if (func_020ec948(&loc) != 0) {
        q          = *(u16 **) &data_0215ec8c;
        q[param_1] = 1;
        return 1;
    }
    return 0;
}
