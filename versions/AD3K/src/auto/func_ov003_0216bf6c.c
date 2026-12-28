/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216decc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0x2];
    u16 unk_156;
} Obj;

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

extern void func_020215c4(s32 p);
extern u8 func_02020674(s32 p);
extern void func_02028bf4(s32 p, s32 a);

void func_ov003_0216bf6c(s32 param_1) {
    ((Obj *) param_1)->unk_152 = 25;
    ((Obj *) param_1)->unk_156 = 6;
    SwapByte(1, (u8 *) ((u8 *) param_1 + 151));
    func_020215c4(param_1);
    func_02020674(param_1);
    func_02028bf4(param_1, 1);
}
