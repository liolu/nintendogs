/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02058f34 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
typedef struct {
    u8 unk_00[0x93];
    u8 lock;
    u8 unk_94[0x3];
    u8 b97;
    u8 unk_98[0xba];
    u16 state;
} Obj;
extern void func_02026b9c(Obj *p);
extern u8 func_02025690(Obj *p);
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}
u8 func_02058c14(Obj *o) {
    o->state = 247;
    SwapByte(10, &o->lock);
    SwapByte(1, &o->b97);
    func_02026b9c(o);
    return func_02025690(o);
}
