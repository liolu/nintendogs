/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02173fe4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

extern void func_02020f04(s32 a);
extern u8 func_02020c80(s32 a);

u8 func_ov003_02172084(s32 param_1) {
    ((Obj *) param_1)->unk_152 = 0x167;
    SwapByte(2, (u8 *) ((u8 *) param_1 + 147));
    func_02020f04(param_1);
    return func_02020c80(param_1);
}
