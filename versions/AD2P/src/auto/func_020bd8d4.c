/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_020d3ccc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02[0x1e];
    u16 unk_20;
} Obj;

static inline u32 SwapByteInPlace(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
    return v;
}

void func_020bd8d4(u8 *param_1) {
    ((Obj *) param_1)->unk_20 = ((Obj *) param_1)->unk_20 & ~1;
    SwapByteInPlace(((Obj *) param_1)->unk_01 & ~1, (u8 *) (param_1 + 1));
    return;
}
