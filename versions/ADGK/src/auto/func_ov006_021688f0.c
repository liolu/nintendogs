/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov006_021659f0_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_020219ac(u8 *p);
extern u8 func_02020c80(u8 *p);

static inline void SwapOne(u8 *p) {
    u32 v     = 1;
    *(u8 *) p = (u8) v;
}

u8 func_ov006_021688f0(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x15;
    SwapOne(param_1 + 171);
    func_020219ac(param_1);
    return func_02020c80(param_1);
}
