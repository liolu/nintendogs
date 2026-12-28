/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216f8d0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

extern void func_0202675c(u8 *p);
extern void func_02025974(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_0216f8d0(u8 *p) {
    u8 old;
    ((Obj *) p)->unk_152 = 0x141;
    SwapByte(7, (u8 *) (p + 0x93));
    SwapByte(5, (u8 *) (p + 0x98));
    SwapByte(1, (u8 *) (p + 0xab));
    func_0202675c(p);
    func_02025974(p);
    old = SwapByte(2, (u8 *) (p + 0xb2));
}
