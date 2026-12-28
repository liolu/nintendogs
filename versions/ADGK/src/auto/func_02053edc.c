/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_020541fc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_02021c7c(u8 *p);
extern u8 func_02020770(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

u8 func_02053edc(u8 *p) {
    ((Obj *) p)->unk_152 = 0xfc;
    SwapByte(10, (u8 *) (p + 0x93));
    SwapByte(1, (u8 *) (p + 0x97));
    func_02021c7c(p);
    return func_02020770(p);
}
