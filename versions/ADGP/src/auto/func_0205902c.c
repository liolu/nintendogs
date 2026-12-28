/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0205902c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_02026bac(u8 *p);
extern u8 func_020256a0(u8 *p);
extern void func_0202c0ec(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_0205902c(u8 *p) {
    ((Obj *) p)->unk_152 = 0x79;
    SwapByte(1, (u8 *) (p + 0x97));
    func_02026bac(p);
    func_020256a0(p);
    func_0202c0ec(p);
}
