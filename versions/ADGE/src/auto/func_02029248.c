/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02029504 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xf0];
    u16 unk_f0;
    u8 unk_f2[0x20];
    u16 unk_112;
} Obj;

static inline u8 SwapByte(u8 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_02029248(u8 *param_1) {
    u8 zero = 0;
    u8 r;
    SwapByte(zero, param_1 + 0xa8);
    ((Obj *) param_1)->unk_112 = zero;
    ((Obj *) param_1)->unk_f0  = 0x6f;
    SwapByte(zero, param_1 + 0xa5);
    r = SwapByte(zero, param_1 + 0xa3);
}
