/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0205a650 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;
extern void func_02026b9c(u8 *p);
extern u8 func_02025ca8(u8 *p);

static inline void SwapB(register u32 v, register u8 *p) {
    *(u8 *) p = (u8) v;
}

u8 func_0205a21c(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0;
    SwapB(4, (u8 *) (param_1 + 147));
    SwapB(2, (u8 *) (param_1 + 151));
    func_02026b9c(param_1);
    return func_02025ca8(param_1);
}
