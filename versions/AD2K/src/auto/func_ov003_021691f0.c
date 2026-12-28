/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216b150 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_020215c4(u8 *p);
extern u8 func_02020674(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

u8 func_ov003_021691f0(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x117;
    SwapByte(4, (u8 *) (param_1 + 151));
    func_020215c4(param_1);
    return func_02020674(param_1);
}
