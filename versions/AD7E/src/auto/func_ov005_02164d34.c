/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov005_02166c94 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026564(u8 *);
extern u8 func_02025614(u8 *);

typedef struct {
    u8 unk_00[0x93];
    u8 lock;
    u8 unk_94[0xbe];
    u16 state;
} Obj;

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

u8 func_ov005_02164d34(u8 *param_1) {
    u8 uVar1;
    ((Obj *) param_1)->state = 348;
    SwapByte(5, param_1 + 147);
    SwapByte(1, param_1 + 153);
    SwapByte(2, param_1 + 151);
    func_02026564(param_1);
    uVar1 = func_02025614(param_1);
    return uVar1;
}
