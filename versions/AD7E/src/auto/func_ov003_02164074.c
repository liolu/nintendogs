/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02165fd4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
    u8 unk_154[0x2];
    u16 unk_156;
} Obj;

extern void func_02025e44(u8 *p);
extern void func_02025500(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_02164074(u8 *p) {
    u32 one;
    u8 *q;
    one                  = 1;
    ((Obj *) p)->unk_152 = 0x15b;
    ((Obj *) p)->unk_156 = one;
    SwapByte(18, (u8 *) (p + 0x93));
    q = (__typeof__(q)) ((u32) p + (151));
    SwapByte(one, (u8 *) q);
    SwapByte(2, (u8 *) (p + 0x9e));
    func_02025e44(p);
    func_02025500(p);
    *(vu32 *) (p + 0x948) = *(vu32 *) (p + 0x948) | 4;
}
