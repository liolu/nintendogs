/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_0216d094 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x150];
    u16 unk_150;
    u16 unk_152;
    u8 pad_154[0x2];
} Obj;

void func_020304a8(u32 p);
u32 func_0202f4d0(u32 p);

static inline void SwapB(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

u32 func_ov003_02167acc(u32 param_1) {
    u16 k;
    u16 m;

    k                          = 0x11e;
    ((Obj *) param_1)->unk_150 = k;
    m                          = 58;
    ((Obj *) param_1)->unk_152 = m;
    SwapB(9, (u8 *) (param_1 + 0xb1));
    func_020304a8(param_1);
    return func_0202f4d0(param_1);
}
