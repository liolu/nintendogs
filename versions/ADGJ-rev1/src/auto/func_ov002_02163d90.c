/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02058f34 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
typedef struct {
    u8 unk_00[0xac];
    u8 lock;
    u8 unk_94[0x3];
    u8 b97;
    u8 unk_98[0x9e];
    u16 state;
} Obj;
extern void func_02026b54(Obj *p);
extern u8 func_0202554c(Obj *p);
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}
u8 func_ov002_02163d90(Obj *o) {
    o->state = 247;
    SwapByte(10, &o->lock);
    SwapByte(1, &o->b97);
    func_02026b54(o);
    return func_0202554c(o);
}
