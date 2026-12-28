/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02167c38 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x52];
    u16 unk_52;
} Obj;
extern void func_02026b9c(u8 *p);
extern u8 func_02025594(u8 *p);
extern void func_0202bdcc(u8 *p);
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}
void func_ov003_02165cd8(u8 *p) {
    u32 w               = 0x10d;
    u8 *b               = p + 256;
    ((Obj *) b)->unk_52 = (u16) w;
    SwapByte(1, p + 151);
    func_02026b9c(p);
    func_02025594(p);
    func_0202bdcc(p);
}
