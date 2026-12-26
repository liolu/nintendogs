/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02167c78 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_02026b9c(u8 *p);
extern u8 func_02025594(u8 *p);
extern void func_0202bdcc(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_02165d18(u8 *p) {
    ((Obj *) p)->unk_152 = 0x10c;
    SwapByte(1, (u8 *) (p + 0x97));
    func_02026b9c(p);
    func_02025594(p);
    func_0202bdcc(p);
}
