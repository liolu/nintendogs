/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020587b4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x150];
    u16 unk_150;
    u16 unk_152;
    u8 pad_154[0x2];
} Obj;

extern void func_020304cc(u8 *p);
extern u8 func_0202ee0c(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

u8 func_02061a74(u8 *p) {
    ((Obj *) p)->unk_150 = 0;
    ((Obj *) p)->unk_152 = 1;
    SwapByte(5, (u8 *) (p + 0xac));
    func_020304cc(p);
    return func_0202ee0c(p);
}
