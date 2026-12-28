/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov004_0216cf90 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_02026b78(u8 *p);
extern u8 func_02025c4c(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

u8 func_ov004_0216b030(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 18;
    SwapByte(7, (u8 *) (param_1 + 147));
    func_02026b78(param_1);
    return func_02025c4c(param_1);
}
