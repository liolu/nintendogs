/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0218d7d0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x11c];
    u16 unk_11c;
    u16 unk_11e;
} Obj;

extern s32 func_02030840(u8 *p, s32 a);
extern s32 func_02021f38(u8 *p);
extern void func_ov003_0218ef54(u8 *p, s32 a);
extern s32 func_020276a8(u8 *p, s32 a);
extern s32 func_02024c4c(u8 *p, s32 a, s32 b, s32 c);
extern void func_020399d8(u8 *p, s32 v);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_0218b870(u8 *param_1) {
    s32 flag;
    s32 iVar2;
    s32 iVar3;
    u32 one;
    u32 zero;

    iVar2 = func_02030840(param_1, 7);
    iVar3 = func_02021f38(param_1);
    func_ov003_0218ef54(param_1, iVar3);
    one                        = 1;
    zero                       = 0;
    ((Obj *) param_1)->unk_11c = one;
    ((Obj *) param_1)->unk_11e = zero;
    if (iVar3 != 0) {
        SwapByte(one, (u8 *) (param_1 + 0xb9));
    } else {
        SwapByte(zero, (u8 *) (param_1 + 0xb9));
    }
    if (func_020276a8(param_1, 3) != 0) {
        flag = 1;
        goto test;
    }
    flag = (func_02024c4c(param_1, 3, 0x1f, 0) != 0);
test:
    if (flag == 0) {
        if (iVar2 != 0) {
            func_020399d8(param_1, 0x16a);
        }
    }
}
