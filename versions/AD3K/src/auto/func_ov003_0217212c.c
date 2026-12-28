/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0217408c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x52];
    u16 unk_52;
} Obj;
extern void func_02021c7c(u8 *p);
extern u8 func_02020c80(u8 *p);
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}
u8 func_ov003_0217212c(u8 *p) {
    u32 w               = 0x164;
    u8 *b               = p + 256;
    ((Obj *) b)->unk_52 = (u16) w;
    SwapByte(5, p + 147);
    func_02021c7c(p);
    return func_02020c80(p);
}
