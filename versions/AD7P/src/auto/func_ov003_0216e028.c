/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216e108 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_020267cc(u8 *p);
extern u8 func_020256c0(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

u8 func_ov003_0216e028(u8 *p) {
    ((Obj *) p)->unk_152 = 0x12;
    SwapByte(2, (u8 *) (p + 0x93));
    func_020267cc(p);
    return func_020256c0(p);
}
