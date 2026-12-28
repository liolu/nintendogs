/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov004_0216d2cc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x52];
    u16 unk_52;
} Obj;
extern void func_020267cc(u8 *p);
extern u8 func_02025c20(u8 *p);
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}
u8 func_ov004_0216d1ec(u8 *p) {
    u32 w               = 0x12;
    u8 *b               = p + 256;
    ((Obj *) b)->unk_52 = (u16) w;
    SwapByte(1, p + 152);
    func_020267cc(p);
    return func_02025c20(p);
}
