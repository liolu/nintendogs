/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02171a48 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

void func_020215c4(u8 *p);
void func_02020674(u8 *p);
void func_0201e724(u8 *p, s32 a, s32 b);
void func_02028bf4(u8 *p, s32 v);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_0216fae8(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x1c;
    SwapByte(9, param_1 + 152);
    func_020215c4(param_1);
    func_02020674(param_1);
    func_0201e724(param_1, 9, 2);
    func_02028bf4(param_1, 2);
}
