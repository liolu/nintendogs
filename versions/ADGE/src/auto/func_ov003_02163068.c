/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02164fc8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_02025e24(u8 *p);
extern void func_02025538(u8 *p);
extern void func_02033e78(u8 *p);
extern void func_ov003_0216bfc4(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_02163068(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0;
    SwapByte(7, (u8 *) (param_1 + 0x93));
    SwapByte(9, (u8 *) (param_1 + 0x98));
    SwapByte(1, (u8 *) (param_1 + 0x97));
    func_02025e24(param_1);
    func_02025538(param_1);
    func_02033e78(param_1);
    func_ov003_0216bfc4(param_1);
}
