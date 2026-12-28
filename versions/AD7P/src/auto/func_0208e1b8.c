/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0208e264 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    u8 *unk_08;
} Obj;

extern u64 _s32_div_f(u32 a, u32 b);

u8 func_0208e1b8(u32 p) {
    u8 sum;
    u8 *w;
    u8 *e;
    u8 b0;
    u8 b1;
    u8 b2;
    u64 r;

    w    = ((Obj *) data_02159708)->unk_08;
    e    = w + (p << 2);
    b1   = e[1];
    b0   = w[p << 2];
    b2   = e[2];
    sum  = (b0 + b1) & 0xff;
    r    = _s32_div_f(b1 + 1, b2);
    e[1] = (u8) (r >> 32);
    return sum;
}
