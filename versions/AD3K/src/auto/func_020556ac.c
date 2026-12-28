/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_020559cc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

extern void func_0202182c(u8 *p);
extern u8 func_02020d2c(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

u8 func_020556ac(u8 *param_1) {
    u8 uVar1;
    ((Obj *) param_1)->unk_152 = 0x12;
    (void) SwapByte(7, (u8 *) (param_1 + 0x93));
    func_0202182c(param_1);
    uVar1 = func_02020d2c(param_1);
    return uVar1;
}
