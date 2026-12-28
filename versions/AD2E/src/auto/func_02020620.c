/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02020630 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

extern void func_02026c14(u8 *);
extern u8 func_02025538(u8 *);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

u8 func_02020620(u8 *param_1) {
    u8 uVar1;
    ((Obj *) param_1)->unk_152 = 0x4d;
    SwapByte(10, param_1 + 147);
    func_02026c14(param_1);
    uVar1 = func_02025538(param_1);
    return uVar1;
}
