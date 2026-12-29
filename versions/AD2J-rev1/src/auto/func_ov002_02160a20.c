/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201e2c0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x14f];
    u16 unk_152;
} Obj;
extern void func_0202649c(u8 *p);
extern u8 func_0202554c(u8 *p);
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}
u8 func_ov002_02160a20(u8 *p) {
    ((Obj *) p)->unk_152 = 0x1e5;
    SwapByte(5, p + 0xb0);
    func_0202649c(p);
    return func_0202554c(p);
}
