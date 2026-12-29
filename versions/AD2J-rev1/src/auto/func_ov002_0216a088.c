/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201d950 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
} Obj;

extern void func_02026b54(u8 *p);
extern u8 func_020254f0(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

u8 func_ov002_0216a088(u8 *p) {
    ((Obj *) p)->unk_152 = 0x174;
    SwapByte(5, (u8 *) (p + 0xac));
    func_02026b54(p);
    return func_020254f0(p);
}
