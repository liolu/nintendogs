/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02006688 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_020066f8(void) {
    u32 v = 0xff;
    u16 z;
    u8 *p = data_0214f828;
    u8 *q = p + 1;
    u8 r;
    SwapByte(v, p);
    z                   = 0;
    r                   = SwapByte(v, q);
    ((Obj *) p)->unk_02 = z;
}
