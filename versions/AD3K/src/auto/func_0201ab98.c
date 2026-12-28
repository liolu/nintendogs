/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201aba8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

void func_02021cf4(u8 *a);
void func_02020618(u8 *a);
void func_0201e724(u8 *a, s32 b, s32 c);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_0201ab98(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 95;
    SwapByte(2, param_1 + 151);
    func_02021cf4(param_1);
    func_02020618(param_1);
    func_0201e724(param_1, 0x2e, 2);
}
