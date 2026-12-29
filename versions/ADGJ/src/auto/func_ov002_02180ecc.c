/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02186378 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x12a];
    u16 unk_11c;
    u16 unk_11e;
} Obj;

extern u32 func_0203ea20(u8 *p, u32 a);
extern u32 func_020307a8(u8 *p);
extern void func_ov002_02186c30(u8 *p, u32 a);
extern u32 func_02047c30(u8 *p, u32 a);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov002_02180ecc(u8 *param_1) {
    u32 r4;
    u32 r6;
    u32 one;
    u32 zero;
    u32 old;
    r4 = func_0203ea20(param_1, 1);
    r6 = func_020307a8(param_1);
    func_ov002_02186c30(param_1, r6);
    one                        = 1;
    zero                       = 0;
    ((Obj *) param_1)->unk_11c = one;
    ((Obj *) param_1)->unk_11e = zero;
    if (r6 != 0) {
        old = SwapByte(one, (u8 *) (param_1 + 0xa2));
    } else {
        old = SwapByte(zero, (u8 *) (param_1 + 0xa2));
    }
    if (r4 != 0) {
        func_02047c30(param_1, 0xf0);
        return;
    }
}
