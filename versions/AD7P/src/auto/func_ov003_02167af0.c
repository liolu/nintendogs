/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02167bd0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;
extern void func_02026768(u8 *p);
extern u8 func_020256c0(u8 *p);

static inline void SwapB(register u32 v, register u8 *p) {
    *(u8 *) p = (u8) v;
}

u8 func_ov003_02167af0(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 17;
    SwapB(7, (u8 *) (param_1 + 147));
    SwapB(1, (u8 *) (param_1 + 152));
    func_02026768(param_1);
    return func_020256c0(param_1);
}
