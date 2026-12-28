/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov005_02165864 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;
extern void func_020264e4(u8 *p);
extern u8 func_02025594(u8 *p);

static inline void SwapB(register u32 v, register u8 *p) {
    *(u8 *) p = (u8) v;
}

u8 func_ov005_02163904(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x2f;
    SwapB(5, (u8 *) (param_1 + 147));
    func_020264e4(param_1);
    return func_02025594(param_1);
}
