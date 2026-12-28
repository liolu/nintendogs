/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216886c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;
extern void func_020264e4(u8 *p);
extern u8 func_02025594(u8 *p);
extern void func_0202d804(u8 *p, u32 v);

static inline void SwapB(register u32 v, register u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_0216690c(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x50;
    SwapB(1, (u8 *) (param_1 + 151));
    func_020264e4(param_1);
    func_02025594(param_1);
    func_0202d804(param_1, 4);
}
