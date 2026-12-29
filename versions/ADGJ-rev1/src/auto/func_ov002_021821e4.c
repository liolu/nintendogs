/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_021864d0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x12a];
    u16 unk_11c;
    u16 unk_11e;
} Obj;

s32 func_020350a8(u8 *p, s32 v);
s32 func_02026e30(u8 *p);
void func_ov002_02187df0(u8 *p, s32 v);
u32 func_0203e2b8(u8 *p, s32 v);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov002_021821e4(u8 *param_1) {
    s32 iVar2;
    s32 iVar3;
    u32 one;
    u32 zero;
    u8 r;

    iVar2 = func_020350a8(param_1, 1);
    iVar3 = func_02026e30(param_1);
    func_ov002_02187df0(param_1, iVar3);
    one                        = 1;
    zero                       = 0;
    ((Obj *) param_1)->unk_11c = one;
    ((Obj *) param_1)->unk_11e = zero;
    if (iVar3 != 0) {
        r = SwapByte(one, (u8 *) (param_1 + 0xa2));
    } else {
        r = SwapByte(zero, (u8 *) (param_1 + 0xa2));
    }
    if (iVar2 != 0) {
        func_0203e2b8(param_1, 0xed);
        return;
    }
}
