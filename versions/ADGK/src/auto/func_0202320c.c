/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0202321c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x9e8];
    u8 *unk_9e8;
} Obj;

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

u8 func_0202320c(u8 *param_1) {
    u8 *a = ((Obj *) param_1)->unk_9e8;
    u8 *s = param_1 + 210;
    u8 *b;
    u8 *c;
    SwapByte(1, s);
    b = a + 116;
    c = b + 1;
    SwapByte(b[1] + 12, c);
top:
    if (b[1] < 24) {
        goto done;
    }
    SwapByte(*c - 24, c);
    goto top;
done:
    return b[1];
}
