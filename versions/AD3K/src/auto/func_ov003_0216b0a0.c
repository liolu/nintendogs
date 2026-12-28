/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216d000 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0x330];
    u32 unk_484;
} Obj;

extern void func_02021548(u8 *p);
extern u8 func_02020674(u8 *p);
extern void func_020271bc(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_0216b0a0(u8 *p) {
    ((Obj *) p)->unk_152 = 0xf5;
    SwapByte(1, (u8 *) (p + 0x97));
    func_02021548(p);
    func_02020674(p);
    ((Obj *) p)->unk_484 = 1;
    func_020271bc(p);
}
