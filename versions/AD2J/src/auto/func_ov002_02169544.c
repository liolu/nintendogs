/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02164214 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    s16 unk_152;
    u8 unk_154[0x2];
    u16 unk_156;
} Obj;

extern void func_020304cc(u8 *p);
extern void func_0202edb0(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov002_02169544(u8 *p) {
    u32 one;
    u8 *q;
    one                  = 1;
    ((Obj *) p)->unk_152 = 0x157;
    ((Obj *) p)->unk_156 = one;
    SwapByte(12, (u8 *) (p + 0xac));
    q = (__typeof__(q)) ((u32) p + (0xb0));
    SwapByte(one, (u8 *) q);
    SwapByte(6, (u8 *) (p + 0xb1));
    func_020304cc(p);
    func_0202edb0(p);
    *(vu32 *) (p + 0x188) = *(vu32 *) (p + 0x188) | 16;
}
