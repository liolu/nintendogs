/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov002_021853f4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x12a];
    u16 unk_11c;
    u16 unk_11e;
} Obj;

extern s32 func_0203ec0c(u8 *obj, s32 a);
extern s32 func_020307a8(u8 *obj);
extern void func_ov002_02186c30(u8 *obj, s32 a);
extern s32 func_02035bb0(u8 *obj, s32 a);
extern s32 func_020331e4(u8 *obj, s32 a, s32 b, s32 c);
extern void func_02047c30(u8 *obj, s32 a);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov002_0218349c(u8 *param_1) {
    s32 iVar2;
    s32 iVar3;
    BOOL bVar1;
    s32 one, zero;

    iVar2 = func_0203ec0c(param_1, 4);
    iVar3 = func_020307a8(param_1);
    func_ov002_02186c30(param_1, iVar3);
    one                        = 1;
    zero                       = 0;
    ((Obj *) param_1)->unk_11c = one;
    ((Obj *) param_1)->unk_11e = zero;
    if (iVar3 != 0) {
        SwapByte(one, param_1 + 0xa2);
    } else {
        SwapByte(zero, param_1 + 0xa2);
    }
    iVar3 = func_02035bb0(param_1, 4);
    if (iVar3 != 0) {
        bVar1 = TRUE;
    } else {
        iVar3 = func_020331e4(param_1, 4, 0x1f, 0);
        bVar1 = iVar3 != 0;
    }
    if (!bVar1 && iVar2 != 0) {
        func_02047c30(param_1, 0x16b);
    }
}
