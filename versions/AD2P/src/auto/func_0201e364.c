/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201e374 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

extern void func_02025e34(u8 *p);
extern u8 func_02025c5c(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

u8 func_0201e364(u8 *p) {
    ((Obj *) p)->unk_152 = 0x167;
    SwapByte(5, (u8 *) (p + 0x93));
    func_02025e34(p);
    return func_02025c5c(p);
}
