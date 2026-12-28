/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02167cb4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

extern void func_02026bac(u8 *);
extern u8 func_020255a4(u8 *);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

u8 func_ov003_02167cb4(u8 *param_1) {
    u8 uVar1;
    ((Obj *) param_1)->unk_152 = 0x10b;
    SwapByte(4, param_1 + 151);
    func_02026bac(param_1);
    uVar1 = func_020255a4(param_1);
    return uVar1;
}
