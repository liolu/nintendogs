/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216d980 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_020215c4(u8 *p);
extern void func_02020674(u8 *p);
extern void func_02028bf4(u8 *p, s32 v);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_0216ba20(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x218;
    SwapByte(9, (u8 *) (param_1 + 0x98));
    SwapByte(4, (u8 *) (param_1 + 0x97));
    func_020215c4(param_1);
    func_02020674(param_1);
    func_02028bf4(param_1, 0);
}
