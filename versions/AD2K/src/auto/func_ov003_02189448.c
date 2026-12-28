/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0218b3a8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x11c];
    s16 unk_11c;
    s16 unk_11e;
} Obj;
extern s32 func_02030654(u8 *p, u32 a);
extern s32 func_02021f38(u8 *p);
extern void func_ov003_0218ef54(u8 *p, s32 a);
extern u32 func_020399d8(u8 *p, u32 a);

static inline u8 SwapOld(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_02189448(u8 *param_1) {
    s32 iVar2;
    s32 iVar3;
    u32 bVar1;
    iVar2 = func_02030654(param_1, 1);
    iVar3 = func_02021f38(param_1);
    func_ov003_0218ef54(param_1, iVar3);
    ((Obj *) param_1)->unk_11c = 1;
    ((Obj *) param_1)->unk_11e = 0;
    if (iVar3 != 0) {
        bVar1 = SwapOld(1, (u8 *) (param_1 + 0xb9));
    } else {
        bVar1 = SwapOld(0, (u8 *) (param_1 + 0xb9));
    }
    if (iVar2 != 0) {
        func_020399d8(param_1, 0xec);
        return;
    }
}
