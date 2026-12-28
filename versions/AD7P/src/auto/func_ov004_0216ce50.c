/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov004_0216cf30 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u16 unk_154;
} Obj;

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

extern void func_02026bf8(s32 a);
extern u8 func_020255b8(s32 a);

u8 func_ov004_0216ce50(s32 param_1) {
    ((Obj *) param_1)->unk_152 = 0x11e;
    ((Obj *) param_1)->unk_154 = 58;
    SwapByte(1, (u8 *) ((u8 *) param_1 + 151));
    func_02026bf8(param_1);
    return func_020255b8(param_1);
}
