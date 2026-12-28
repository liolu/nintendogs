/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov005_0216a03c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern void func_02021c7c(u8 *);
extern u8 func_02020674(u8 *);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

u8 func_ov005_021680dc(u8 *param_1) {
    u8 uVar1;
    ((Obj *) param_1)->unk_152 = 1;
    ((Obj *) param_1)->unk_154 = 0x30;
    SwapByte(9, param_1 + 147);
    SwapByte(3, param_1 + 151);
    func_02021c7c(param_1);
    uVar1 = func_02020674(param_1);
    return uVar1;
}
