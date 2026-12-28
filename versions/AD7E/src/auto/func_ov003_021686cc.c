/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216a62c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;
extern void func_02026564(u8 *p);
extern u8 func_02025614(u8 *p);
extern void func_0202db94(u8 *p, u32 v);

static inline void SwapB(register u32 v, register u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_021686cc(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x50;
    SwapB(1, (u8 *) (param_1 + 151));
    func_02026564(param_1);
    func_02025614(param_1);
    func_0202db94(param_1, 4);
}
