/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02054494 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x52];
    s16 unk_52;
} Obj;

extern void func_02021c7c(u8 *p);
extern u32 func_02020770(u8 *p);
extern void func_020271bc(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_02054174(u8 *param_1) {
    s16 k;
    u8 *q;
    k                   = 122;
    q                   = param_1 + 256;
    ((Obj *) q)->unk_52 = k;
    SwapByte(1, (u8 *) (param_1 + 151));
    func_02021c7c(param_1);
    func_02020770(param_1);
    func_020271bc(param_1);
}
