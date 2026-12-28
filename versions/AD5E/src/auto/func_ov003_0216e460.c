/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021703c0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_0202674c(u8 *p);
extern u32 func_02025b20(u8 *p);
extern void func_02033dd4(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_0216e460(u8 *p) {
    ((Obj *) p)->unk_152 = 0x12;
    SwapByte(5, (u8 *) (p + 0x93));
    SwapByte(1, (u8 *) (p + 0x98));
    func_0202674c(p);
    func_02025b20(p);
    func_02033dd4(p);
}
