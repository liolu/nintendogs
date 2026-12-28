/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02167e5c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_02026bac(u8 *p);
extern u8 func_020255a4(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

u8 func_ov003_02167e5c(u8 *p) {
    ((Obj *) p)->unk_152 = 0x104;
    SwapByte(10, (u8 *) (p + 0x93));
    SwapByte(1, (u8 *) (p + 0x97));
    func_02026bac(p);
    return func_020255a4(p);
}
