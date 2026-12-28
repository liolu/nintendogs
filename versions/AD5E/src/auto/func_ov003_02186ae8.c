/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02188a48 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x11c];
    u16 unk_11c;
    u16 unk_11e;
} Obj;

extern s32 func_02035450(u8 *p, u32 n);
extern s32 func_02026e58(u8 *p);
extern void func_ov003_0218a110(u8 *p, s32 v);
extern s32 func_0202c2b8(u8 *p, u32 n);
extern s32 func_020298c0(u8 *p, u32 a, u32 b, u32 c);
extern void func_0203e5e8(u8 *p, s32 v);

static inline void SwapR(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_02186ae8(u8 *param_1) {
    s32 iVar2;
    s32 iVar3;
    BOOL bVar1;
    u16 one;
    u16 zero;

    iVar2 = func_02035450(param_1, 7);
    iVar3 = func_02026e58(param_1);
    func_ov003_0218a110(param_1, iVar3);
    one                        = 1;
    zero                       = 0;
    ((Obj *) param_1)->unk_11c = one;
    ((Obj *) param_1)->unk_11e = zero;
    if (iVar3 != 0) {
        SwapR(one, (u8 *) (param_1 + 185));
    } else {
        SwapR(zero, (u8 *) (param_1 + 185));
    }
    iVar3 = func_0202c2b8(param_1, 3);
    if (iVar3 != 0) {
        bVar1 = TRUE;
    } else {
        iVar3 = func_020298c0(param_1, 3, 31, 0);
        bVar1 = (iVar3 != 0);
    }
    if (!bVar1) {
        if (iVar2 != 0) {
            func_0203e5e8(param_1, 0x169);
        }
    }
}
