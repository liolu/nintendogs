/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216c15c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
typedef struct {
    u8 pad[0x93];
    u8 lock;
    u8 pad2[0xbe];
    u16 state;
} Obj;
extern void func_02021c7c(Obj *p);
extern u8 func_02020b54(Obj *p);
extern void func_0201b838(Obj *p);
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}
void func_ov003_0216a1fc(Obj *o) {
    o->state = 40;
    SwapByte(5, &o->lock);
    func_02021c7c(o);
    func_02020b54(o);
    func_0201b838(o);
}
