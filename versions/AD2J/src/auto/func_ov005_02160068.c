/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov006_02165618 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xc0];
    u8 unk_b0;
    u8 unk_b1[0x8f];
    u16 unk_152;
    u8 unk_154[0x108];
    s32 unk_25c;
} Obj;

extern void func_02030018(u8 *p);
extern void func_0202ed54(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov005_02160068(u8 *p) {
    s32 k;
    ((Obj *) p)->unk_152 = 0x11;
    k                    = (__typeof__(k)) (656);
    SwapByte(1, (u8 *) (p + 0xbf));
    ((Obj *) p)->unk_25c = -k;
    func_02030018(p);
    func_0202ed54(p);
    SwapByte(((Obj *) p)->unk_b0 | 8, (u8 *) (p + 0xc0));
    SwapByte(((Obj *) p)->unk_b0 & ~1u, (u8 *) (p + 0xc0));
    return;
}
