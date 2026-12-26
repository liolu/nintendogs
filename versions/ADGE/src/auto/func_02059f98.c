/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0205a2b8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;
extern void func_02026b9c(u8 *p);
extern u8 func_02025538(u8 *p);
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}
u8 func_02059f98(u8 *p) {
    u8 *c                   = p + 147;
    u32 one                 = 4;
    ((Obj *) p)->unk_152 = 0;
    SwapByte(one, c);
    func_02026b9c(p);
    return func_02025538(p);
}
