/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216731c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
typedef struct {
    u8 pad[0x93];
    u8 lock;
    u8 pad2[0xbe];
    u16 state;
} Obj;
extern void func_02026b9c(Obj *p);
extern u8 func_02025a74(Obj *p);
extern void func_02020758(Obj *p);
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}
void func_ov003_021653bc(Obj *o) {
    o->state = 40;
    SwapByte(5, &o->lock);
    func_02026b9c(o);
    func_02025a74(o);
    func_02020758(o);
}
