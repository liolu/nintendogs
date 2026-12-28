/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02188ae4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x11c];
    u16 unk_11c;
    u16 unk_11e;
} Obj;

extern s32 func_02035770(u8 *p, u32 n);
extern s32 func_02026e68(u8 *p);
extern void func_ov003_0218beb0(u8 *p, s32 n);
extern s32 func_0202c5d8(u8 *p, u32 n);
extern s32 func_02029b7c(u8 *p, u32 a, u32 b, u32 c);
extern void func_0203e908(u8 *p, u32 n);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_02188944(u8 *param_1) {
    s32 iVar2;
    s32 iVar3;
    u32 one;
    u32 zero;

    iVar2 = func_02035770(param_1, 7);
    iVar3 = func_02026e68(param_1);
    func_ov003_0218beb0(param_1, iVar3);
    one                        = 1;
    ((Obj *) param_1)->unk_11c = one;
    zero                       = 0;
    ((Obj *) param_1)->unk_11e = zero;
    if (iVar3 != 0) {
        SwapByte(one, (u8 *) (param_1 + 185));
    } else {
        SwapByte(zero, (u8 *) (param_1 + 185));
    }
    iVar3 = func_0202c5d8(param_1, 1);
    if (iVar3 != 0) {
        iVar3 = 1;
        goto tail;
    }
    iVar3 = func_02029b7c(param_1, 1, 31, 0);
    iVar3 = (iVar3 != 0);
tail:
    if (iVar3 != 0) {
        return;
    }
    if (iVar2 != 0) {
        func_0203e908(param_1, 360);
    }
}
