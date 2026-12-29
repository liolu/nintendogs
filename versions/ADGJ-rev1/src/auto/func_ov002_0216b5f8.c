/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216fa40 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    s16 unk_152;
} Obj;

extern void func_02026104(u8 *p);
extern void func_0202591c(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov002_0216b5f8(u8 *p) {
    u8 old;
    ((Obj *) p)->unk_152 = 0x13e;
    SwapByte(10, (u8 *) (p + 0xac));
    func_02026104(p);
    func_0202591c(p);
    old = SwapByte(2, (u8 *) (p + 0xa1));
}
