/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0218645c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x11c];
    u16 unk_11c;
    u16 unk_11e;
} Obj;

static inline u32 SwapOld(u32 v, u8 *p) {
    u32 old;
    *(u8 *) p = (u8) v;
    return old;
}

s32 func_02035264(u8 *p, u32 v);
u32 func_02026e58(u8 *p);
void func_ov003_0218a110(u8 *p, u32 v);
u32 func_0203e5e8(u8 *p, u32 v);

void func_ov003_0218451c(u8 *param_1) {
    u32 iVar3;
    s32 iVar2;
    u32 bVar1;

    iVar2 = func_02035264(param_1, 1);
    iVar3 = func_02026e58(param_1);
    func_ov003_0218a110(param_1, iVar3);
    ((Obj *) param_1)->unk_11c = 1;
    ((Obj *) param_1)->unk_11e = 0;
    if (iVar3 != 0) {
        bVar1 = SwapOld(1, param_1 + 185);
    } else {
        bVar1 = SwapOld(0, param_1 + 185);
    }
    if (iVar2 != 0) {
        func_0203e5e8(param_1, 238);
        return;
    }
}
