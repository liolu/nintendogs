/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02055e20 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_0202182c(u8 *);
extern u8 func_02020c80(u8 *);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

u8 func_02055b00(u8 *param_1) {
    u8 uVar1;
    ((Obj *) param_1)->unk_152 = 0x12;
    SwapByte(5, param_1 + 147);
    SwapByte(9, param_1 + 152);
    func_0202182c(param_1);
    uVar1 = func_02020c80(param_1);
    return uVar1;
}
