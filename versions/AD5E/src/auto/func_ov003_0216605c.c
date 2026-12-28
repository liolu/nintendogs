/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02167fbc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_02026b9c(u8 *p);
extern u8 func_02025594(u8 *p);

static inline void SwapOne(u8 *p) {
    u32 v     = 1;
    *(u8 *) p = (u8) v;
}

u8 func_ov003_0216605c(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0xff;
    SwapOne(param_1 + 151);
    func_02026b9c(param_1);
    return func_02025594(param_1);
}
