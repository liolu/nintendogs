/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0200563c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xa];
    u16 unk_0a;
    u8 unk_0c[0x68];
    u8 *unk_74;
} Obj;

extern u8 *func_02003844(s32 *p, s32 n);
extern void func_0200562c(u8 *p, u16 *q);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

u8 *func_020055c8(s32 *param_1, u16 *param_2) {
    u8 *puVar1;
    u8 *puVar2;
    u32 one;

    puVar1 = func_02003844(param_1, 0xe0);
    func_0200562c(puVar1, param_2);
    if (((Obj *) puVar1)->unk_0a == 1) {
        puVar2          = func_02003844(param_1, 8);
        *(u16 *) puVar2 = 0x5000;
        one             = 1;
        SwapByte(one, (u8 *) (puVar2 + 2));
        SwapByte(one, (u8 *) (puVar2 + 3));
        ((Obj *) puVar1)->unk_74 = puVar2;
    }
    return puVar1;
}
