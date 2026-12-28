/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216585c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

extern void func_02026494(u8 *p);
extern void func_02025804(u8 *p);
extern void func_02034198(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_0216585c(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0xa5;
    (void) SwapByte(19, (u8 *) (param_1 + 147));
    func_02026494(param_1);
    func_02025804(param_1);
    func_02034198(param_1);
}
