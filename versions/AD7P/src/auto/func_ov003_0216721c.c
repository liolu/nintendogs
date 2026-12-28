/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021672fc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
typedef struct {
    u8 pad[0x93];
    u8 lock;
    u8 pad2[0xbe];
    u16 state;
} Obj;
extern void func_02026c1c(Obj *p);
extern u8 func_02025af4(Obj *p);
extern void func_020207d8(Obj *p);
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}
void func_ov003_0216721c(Obj *o) {
    o->state = 40;
    SwapByte(5, &o->lock);
    func_02026c1c(o);
    func_02025af4(o);
    func_020207d8(o);
}
