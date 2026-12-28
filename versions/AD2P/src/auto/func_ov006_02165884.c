/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov006_02165a24_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x52];
    u16 unk_52;
} Obj;
extern void func_02026938(u8 *p);
extern u8 func_02025bb0(u8 *p);
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}
u8 func_ov006_02165884(u8 *p) {
    u32 w               = 0x14;
    u8 *b               = p + 256;
    ((Obj *) b)->unk_52 = (u16) w;
    SwapByte(1, p + 171);
    func_02026938(p);
    return func_02025bb0(p);
}
