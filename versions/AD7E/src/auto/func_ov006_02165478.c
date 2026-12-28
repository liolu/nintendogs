/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov006_02165618_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xb0];
    u8 unk_b0;
    u8 unk_b1[0xa1];
    u16 unk_152;
    u8 unk_154[0x108];
    s32 unk_25c;
} Obj;

extern void func_02026768(u8 *p);
extern void func_020254a4(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov006_02165478(u8 *p) {
    s32 k;
    ((Obj *) p)->unk_152 = 0x11;
    k                    = (__typeof__(k)) (656);
    SwapByte(1, (u8 *) (p + 0xab));
    ((Obj *) p)->unk_25c = -k;
    func_02026768(p);
    func_020254a4(p);
    SwapByte(((Obj *) p)->unk_b0 | 8, (u8 *) (p + 0xb0));
    SwapByte(((Obj *) p)->unk_b0 & ~1u, (u8 *) (p + 0xb0));
    return;
}
