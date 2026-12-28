/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0205adc0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_020267cc(u8 *);
extern u8 func_02025c20(u8 *);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

u8 func_0205aaa0(u8 *param_1) {
    u8 uVar1;
    ((Obj *) param_1)->unk_152 = 0x12;
    SwapByte(5, param_1 + 147);
    SwapByte(9, param_1 + 152);
    func_020267cc(param_1);
    uVar1 = func_02025c20(param_1);
    return uVar1;
}
