/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov002_021854b0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x12a];
    u16 unk_11c;
    u16 unk_11e;
} Obj;

extern s32 func_0203ec0c(u8 *p, s32 a);
extern s32 func_020307a8(u8 *p);
extern void func_ov002_02186c30(u8 *p, s32 a);
extern s32 func_02035bb0(u8 *p, s32 a);
extern s32 func_020331e4(u8 *p, s32 a, s32 b, s32 c);
extern void func_02047c30(u8 *p, s32 v);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov002_02183558(u8 *param_1) {
    s32 flag;
    s32 iVar2;
    s32 iVar3;
    u32 one;
    u32 zero;

    iVar2 = func_0203ec0c(param_1, 7);
    iVar3 = func_020307a8(param_1);
    func_ov002_02186c30(param_1, iVar3);
    one                        = 1;
    zero                       = 0;
    ((Obj *) param_1)->unk_11c = one;
    ((Obj *) param_1)->unk_11e = zero;
    if (iVar3 != 0) {
        SwapByte(one, (u8 *) (param_1 + 0xa2));
    } else {
        SwapByte(zero, (u8 *) (param_1 + 0xa2));
    }
    if (func_02035bb0(param_1, 3) != 0) {
        flag = 1;
        goto test;
    }
    flag = (func_020331e4(param_1, 3, 0x1f, 0) != 0);
test:
    if (flag == 0) {
        if (iVar2 != 0) {
            func_02047c30(param_1, 0x16a);
        }
    }
}
