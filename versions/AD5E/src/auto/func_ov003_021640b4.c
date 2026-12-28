/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02166014 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0x310];
    u32 unk_464;
} Obj;

void func_02026b9c(u8 *p);
u32 func_02025538(u8 *p);
void func_02033e78(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_021640b4(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0;
    SwapByte(5, (u8 *) (param_1 + 147));
    SwapByte(2, (u8 *) (param_1 + 151));
    func_02026b9c(param_1);
    func_02025538(param_1);
    func_02033e78(param_1);
    ((Obj *) param_1)->unk_464 = 1;
}
