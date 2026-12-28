/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021658b8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x52];
    s16 unk_52;
} Obj;

static inline void SwapV(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

extern void func_02026484(s32 a);
extern u8 func_020257f4(s32 a);
extern void func_02033e78(s32 a);

void func_ov003_02163958(s32 param_1) {
    s32 k               = 0xa4;
    u8 *q               = (u8 *) param_1 + 256;
    ((Obj *) q)->unk_52 = k;
    SwapV(0x13, (u8 *) (param_1 + 0x93));
    func_02026484(param_1);
    func_020257f4(param_1);
    func_02033e78(param_1);
}
