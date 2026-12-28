/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov004_0216d094 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u16 unk_154;
} Obj;

void func_02026b88(u32 p);
u32 func_02025bb0(u32 p);

static inline void SwapB(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

u32 func_ov004_0216d094(u32 param_1) {
    u16 k;
    u16 m;

    k                          = 0x11e;
    ((Obj *) param_1)->unk_152 = k;
    m                          = 58;
    ((Obj *) param_1)->unk_154 = m;
    SwapB(9, (u8 *) (param_1 + 152));
    func_02026b88(param_1);
    return func_02025bb0(param_1);
}
