/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0218b0fc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x11c];
    u16 unk_11c;
    u16 unk_11e;
} Obj;

s32 func_0203074c(u8 *p);
s32 func_02021f38(u8 *p);
void func_ov003_0218ef54(u8 *p, s32 v);
u32 func_020399d8(u8 *p, s32 v);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_0218919c(u8 *param_1) {
    s32 iVar2;
    s32 iVar3;
    u8 *p;
    u32 one;
    u32 zero;
    u32 r;

    p     = param_1;
    iVar2 = func_0203074c(p);
    iVar3 = func_02021f38(p);
    func_ov003_0218ef54(p, iVar3);
    one                  = 1;
    zero                 = 0;
    ((Obj *) p)->unk_11c = one;
    ((Obj *) p)->unk_11e = zero;
    if (iVar3 != 0) {
        r = SwapByte(one, (u8 *) (p + 185));
    } else {
        r = SwapByte(zero, (u8 *) (p + 185));
    }
    if (iVar2 != 0) {
        func_020399d8(p, 0xf2);
        return;
    }
}
