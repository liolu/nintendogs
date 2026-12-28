/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02055b3c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_0202182c(u8 *p);
extern void func_02020d2c(u8 *p);
extern void func_0201e724(u8 *p, s32 a, s32 b);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_0205581c(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x12;
    SwapByte(7, (u8 *) (param_1 + 147));
    func_0202182c(param_1);
    func_02020d2c(param_1);
    func_0201e724(param_1, 0x36, 1);
}
