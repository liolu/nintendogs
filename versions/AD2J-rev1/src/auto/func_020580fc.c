/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020587b4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x150];
    u16 unk_150;
    u16 unk_152;
    u8 pad_154[0x2];
} Obj;

extern void func_02026b54(u8 *p);
extern u8 func_02025494(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

u8 func_020580fc(u8 *p) {
    ((Obj *) p)->unk_150 = 0;
    ((Obj *) p)->unk_152 = 1;
    SwapByte(5, (u8 *) (p + 0xac));
    func_02026b54(p);
    return func_02025494(p);
}
