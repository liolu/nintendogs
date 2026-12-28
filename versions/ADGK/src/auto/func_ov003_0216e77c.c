/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021706dc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_020215c4(u8 *p);
extern void func_02020674(u8 *p);
extern void func_02028bf4(u8 *p, int n);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_0216e77c(u8 *p) {
    ((Obj *) p)->unk_152 = 0x218;
    SwapByte(9, p + 0x98);
    SwapByte(4, p + 0x97);
    func_020215c4(p);
    func_02020674(p);
    func_02028bf4(p, 0);
}
