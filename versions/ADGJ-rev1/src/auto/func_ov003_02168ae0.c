/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0216a964 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x150];
    u16 unk_150;
    u16 unk_152;
    u8 pad_154[0x2];
} Obj;

extern void func_020267a8(u8 *p);
extern u8 func_02025b58(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_02168ae0(u8 *p) {
    u8 old;
    ((Obj *) p)->unk_150 = 0x16;
    ((Obj *) p)->unk_152 = 0xb;
    SwapByte(2, (u8 *) (p + 0xb0));
    func_020267a8(p);
    func_02025b58(p);
    old = SwapByte(1, (u8 *) (p + 0xa1));
}
