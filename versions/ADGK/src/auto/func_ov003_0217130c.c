/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0217326c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;
extern void func_02021c7c(u8 *p);
extern u8 func_02020618(u8 *p);

static inline void SwapB(register u32 v, register u8 *p) {
    *(u8 *) p = (u8) v;
}

u8 func_ov003_0217130c(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x176;
    SwapB(5, (u8 *) (param_1 + 147));
    func_02021c7c(param_1);
    return func_02020618(param_1);
}
