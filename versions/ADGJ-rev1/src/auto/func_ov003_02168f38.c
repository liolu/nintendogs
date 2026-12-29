/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02058bec from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x14f];
    u16 unk_152;
} Obj;

extern void func_02026ab0(u8 *p);
extern u32 func_02025b58(u8 *p);

static inline void SwapB(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

u32 func_ov003_02168f38(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x14f;
    SwapB(10, param_1 + 0xac);
    SwapB(1, param_1 + 0xb1);
    func_02026ab0(param_1);
    return func_02025b58(param_1);
}
