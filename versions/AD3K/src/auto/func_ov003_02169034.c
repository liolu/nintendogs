/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216af94 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern void func_0202182c(u8 *p);
extern u8 func_020206d0(u8 *p);

u8 func_ov003_02169034(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x12;
    SwapByte(5, (u8 *) (param_1 + 0x93));
    func_0202182c(param_1);
    return func_020206d0(param_1);
}
