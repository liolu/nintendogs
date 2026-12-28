/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216ace8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
typedef struct {
    u8 pad[0x93];
    u8 lock;
    u8 pad2[0xbe];
    u16 state;
} Obj;
extern void func_02021564(Obj *p);
extern void func_02020930(Obj *p);
extern void func_0202f268(Obj *p);
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}
void func_ov003_02168d88(Obj *o) {
    o->state = 149;
    SwapByte(19, &o->lock);
    func_02021564(o);
    func_02020930(o);
    func_0202f268(o);
}
