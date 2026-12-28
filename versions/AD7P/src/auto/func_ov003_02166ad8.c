/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02166bb8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}
extern void func_02026c1c(int);
extern void func_020255b8(int);
extern void func_020207d8(int);

typedef struct {
    u8 pad[0x93];
    u8 lock;
    u8 pad2[0xbe];
    u16 state;
} Obj;
void func_ov003_02166ad8(Obj *o) {
    o->state = 107;
    SwapByte(14, &o->lock);
    func_02026c1c((int) o);
    func_020255b8((int) o);
    func_020207d8((int) o);
}
