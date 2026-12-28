/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021861b8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x11c];
    u16 unk_11c;
    u16 unk_11e;
} Obj;

extern u32 func_020356ec(u8 *p);
extern u32 func_02026ed8(u8 *p);
extern void func_ov003_0218bf70(u8 *p, u32 v);
extern u32 func_0203e978(u8 *p, u32 v);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_021860d8(u8 *param_1) {
    u32 iVar2;
    u32 iVar3;
    u8 bVar1;

    iVar2 = func_020356ec(param_1);
    iVar3 = func_02026ed8(param_1);
    func_ov003_0218bf70(param_1, iVar3);
    ((Obj *) param_1)->unk_11c = 1;
    ((Obj *) param_1)->unk_11e = 0;
    if (iVar3 != 0) {
        bVar1 = SwapByte(1, (u8 *) (param_1 + 185));
    } else {
        bVar1 = SwapByte(0, (u8 *) (param_1 + 185));
    }
    if (iVar2 != 0) {
        func_0203e978(param_1, 0xf4);
        return;
    }
}
