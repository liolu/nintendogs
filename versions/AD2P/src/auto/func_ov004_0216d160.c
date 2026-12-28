/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov004_0216f0c0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_02026bac(u8 *p);
extern u8 func_02025bb0(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

u8 func_ov004_0216d160(u8 *param_1) {
    u8 uVar1;

    ((Obj *) param_1)->unk_152 = 0x151;
    SwapByte(10, (u8 *) (param_1 + 147));
    SwapByte(1, (u8 *) (param_1 + 152));
    func_02026bac(param_1);
    uVar1 = func_02025bb0(param_1);
    return uVar1;
}
