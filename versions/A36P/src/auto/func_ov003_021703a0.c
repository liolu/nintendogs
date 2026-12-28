/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021703a0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_0202675c(u8 *p);
extern u32 func_02025b30(u8 *p);
extern void func_020340f4(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_021703a0(u8 *p) {
    ((Obj *) p)->unk_152 = 0x12;
    SwapByte(5, (u8 *) (p + 0x93));
    SwapByte(1, (u8 *) (p + 0x98));
    func_0202675c(p);
    func_02025b30(p);
    func_020340f4(p);
}
