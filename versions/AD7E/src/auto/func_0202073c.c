/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0202074c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;
extern void func_02026c94(u8 *p);
extern u8 func_02025af4(u8 *p);

static inline void SwapB(register u32 v, register u8 *p) {
    *(u8 *) p = (u8) v;
}

u8 func_0202073c(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x28;
    SwapB(10, (u8 *) (param_1 + 147));
    func_02026c94(param_1);
    return func_02025af4(param_1);
}
