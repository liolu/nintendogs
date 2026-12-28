/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0205a460 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_02026a9c(u8 *);
extern u8 func_02025ba0(u8 *);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

u8 func_0205a140(u8 *param_1) {
    u8 uVar1;
    ((Obj *) param_1)->unk_152 = 0x13;
    SwapByte(5, param_1 + 147);
    SwapByte(2, param_1 + 151);
    func_02026a9c(param_1);
    uVar1 = func_02025ba0(param_1);
    return uVar1;
}
