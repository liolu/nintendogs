/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201d950 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
} Obj;

extern void func_020304cc(u8 *p);
extern u8 func_0202ef20(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

u8 func_ov002_02160b44(u8 *p) {
    ((Obj *) p)->unk_152 = 0x8d;
    SwapByte(5, (u8 *) (p + 0xac));
    func_020304cc(p);
    return func_0202ef20(p);
}
