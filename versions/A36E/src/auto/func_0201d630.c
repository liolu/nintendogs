/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201d640 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xb5];
    u8 unk_b5;
    u8 unk_b6[0x9c];
    u16 unk_152;
} Obj;

extern void func_02026a9c(u8 *p);
extern u8 func_02025ba0(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_0201d630(u8 *p) {
    u8 old;
    ((Obj *) p)->unk_152 = 0x13;
    func_02026a9c(p);
    func_02025ba0(p);
    SwapByte(((Obj *) p)->unk_b5 | 2, (u8 *) (p + 0xb5));
    old = SwapByte(((Obj *) p)->unk_b5 | 4, (u8 *) (p + 0xb5));
}
