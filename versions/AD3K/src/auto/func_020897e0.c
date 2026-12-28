/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020897f0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_020897e0(u8 *p) {
    u32 c = 0xff;
    SwapByte(c, (u8 *) p);
    SwapByte(c, (u8 *) (p + 1));
    ((Obj *) p)->unk_02 = 0;
}
