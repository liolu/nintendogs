/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02053ba4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern void func_02021c7c(u8 *p);
extern u8 func_020205bc(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

u8 func_02053884(u8 *p) {
    ((Obj *) p)->unk_152 = 0;
    ((Obj *) p)->unk_154 = 1;
    SwapByte(5, (u8 *) (p + 0x93));
    func_02021c7c(p);
    return func_020205bc(p);
}
