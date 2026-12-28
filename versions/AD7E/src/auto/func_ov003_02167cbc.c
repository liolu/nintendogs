/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02169c1c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_02026c1c(u8 *p);
extern u8 func_02025614(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

u8 func_ov003_02167cbc(u8 *p) {
    ((Obj *) p)->unk_152 = 0x104;
    SwapByte(10, (u8 *) (p + 0x93));
    SwapByte(1, (u8 *) (p + 0x97));
    func_02026c1c(p);
    return func_02025614(p);
}
