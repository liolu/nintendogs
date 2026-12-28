/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02186544 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x11c];
    s16 unk_11c;
    s16 unk_11e;
} Obj;
extern s32 func_02035584(u8 *p, u32 a);
extern s32 func_02026e68(u8 *p);
extern void func_ov003_0218beb0(u8 *p, s32 a);
extern u32 func_0203e908(u8 *p, u32 a);

static inline u8 SwapOld(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_021863a4(u8 *param_1) {
    s32 iVar2;
    s32 iVar3;
    u32 bVar1;
    iVar2 = func_02035584(param_1, 1);
    iVar3 = func_02026e68(param_1);
    func_ov003_0218beb0(param_1, iVar3);
    ((Obj *) param_1)->unk_11c = 1;
    ((Obj *) param_1)->unk_11e = 0;
    if (iVar3 != 0) {
        bVar1 = SwapOld(1, (u8 *) (param_1 + 0xb9));
    } else {
        bVar1 = SwapOld(0, (u8 *) (param_1 + 0xb9));
    }
    if (iVar2 != 0) {
        func_0203e908(param_1, 0xec);
        return;
    }
}
