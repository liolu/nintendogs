/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216ad28 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
} Obj;

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

extern void func_0202649c(s32 a);
extern u8 func_0202554c(s32 a);
extern void func_02023610(s32 a, s32 b, s32 c);
extern void func_0202d6f8(s32 a, s32 b);

void func_ov002_02166950(s32 param_1) {
    ((Obj *) param_1)->unk_152 = 0x37;
    SwapByte(4, (u8 *) ((u8 *) param_1 + 0xb0));
    func_0202649c(param_1);
    func_0202554c(param_1);
    func_02023610(param_1, 0x18, 2);
    func_0202d6f8(param_1, 3);
}
