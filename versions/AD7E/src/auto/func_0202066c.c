/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0202067c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_02026c94(u8 *p);
extern u8 func_020255b8(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

u8 func_0202066c(u8 *p) {
    ((Obj *) p)->unk_152 = 0x4e;
    SwapByte(10, (u8 *) (p + 0x93));
    func_02026c94(p);
    return func_020255b8(p);
}
